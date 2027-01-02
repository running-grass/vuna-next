"""Check compiler package layering and module import DAG."""
from __future__ import annotations

from collections import defaultdict
import pathlib
import re
import sys
import tomllib

from .paths import ROOT

LAYERS = {
    "Common": set(),
    "Surface": {"Common", "Surface"},
    "Core": {"Common", "Surface", "Core"},
    "Codegen": {"Common", "Core", "Codegen"},
    "Tool": {"Common", "Surface", "Tool"},
    "App": {"Common", "Surface", "Core", "Codegen", "Tool", "App"},
}


def workspace_packages() -> list[tuple[str, pathlib.Path]]:
    data = tomllib.loads((ROOT / "vuna.toml").read_text(encoding="utf-8"))
    out = []
    for rel in data["workspace"]["members"]:
        pkg = ROOT / rel
        manifest = tomllib.loads((pkg / "vuna.toml").read_text(encoding="utf-8"))
        out.append((manifest["package"]["name"], pkg))
    return out


def module_name(pkg: pathlib.Path, path: pathlib.Path) -> str:
    rel = path.relative_to(pkg / "lib").with_suffix("")
    return ".".join(rel.parts)


def layer_of(mod: str) -> str | None:
    if mod == "Apps.Main":
        return "App"
    if not mod.startswith("Compiler."):
        return None
    head = mod.split(".")[1]
    return head if head in LAYERS else None


def check_layers() -> int:
    packages = workspace_packages()
    pkg_by_dir = {pkg: name for name, pkg in packages}
    mods: dict[str, tuple[str | None, pathlib.Path, str]] = {}
    deps_declared: dict[str, set[str]] = {}
    for name, pkg in packages:
        deps_declared[name] = set()
        mpath = pkg / "vuna.toml"
        if mpath.exists():
            data = tomllib.loads(mpath.read_text(encoding="utf-8"))
            for sec in ("dependencies", "app-dependencies", "test-dependencies"):
                for dep in data.get(sec, {}):
                    deps_declared[name].add(dep)
        lib = pkg / "lib"
        if lib.exists():
            for p in sorted(lib.rglob("*.vuna")):
                m = module_name(pkg, p)
                mods[m] = (layer_of(m), p, name)
        apps = pkg / "apps"
        if apps.exists():
            for p in sorted(apps.glob("*.vuna")):
                m = "Apps." + p.stem
                mods[m] = (layer_of(m), p, name)

    deps: dict[str, set[str]] = defaultdict(set)
    mod_pkg = {m: info[2] for m, info in mods.items()}
    problems: list[str] = []
    imp_re = re.compile(r"^(?:export\s+)?import\s+(?:qualified\s+)?([A-Za-z0-9_.]+)")
    for mod, (layer, path, owner) in mods.items():
        for lineno, line in enumerate(path.read_text(encoding="utf-8").splitlines(), 1):
            m = imp_re.match(line.strip())
            if not m:
                continue
            dep = m.group(1)
            dep_layer = layer_of(dep)
            if dep_layer is None:
                continue
            if dep not in mods:
                problems.append(f"{path}:{lineno}: unknown compiler module '{dep}'")
                continue
            dep_owner = mod_pkg[dep]
            if dep_owner != owner and dep_owner not in deps_declared[owner]:
                problems.append(
                    f"{path}:{lineno}: package '{owner}' imports '{dep}' from '{dep_owner}' without declaring dependency"
                )
            if dep_layer not in LAYERS[layer or "Common"]:
                problems.append(
                    f"{path}:{lineno}: layer violation {layer} -> {dep_layer} ({dep})"
                )
            deps[mod].add(dep)

    # cycle check (Tarjan SCC)
    sys.setrecursionlimit(10000)
    index: dict[str, int] = {}
    low: dict[str, int] = {}
    stack: list[str] = []
    on_stack: set[str] = set()
    counter = [0]
    comps: list[list[str]] = []

    def strong(v: str) -> None:
        index[v] = low[v] = counter[0]
        counter[0] += 1
        stack.append(v)
        on_stack.add(v)
        for w in sorted(deps[v]):
            if w not in index:
                strong(w)
                low[v] = min(low[v], low[w])
            elif w in on_stack:
                low[v] = min(low[v], index[w])
        if low[v] == index[v]:
            comp: list[str] = []
            while True:
                w = stack.pop()
                on_stack.remove(w)
                comp.append(w)
                if w == v:
                    break
            comps.append(comp)

    for v in sorted(mods):
        if v not in index:
            strong(v)
    for comp in comps:
        if len(comp) > 1 or comp[0] in deps[comp[0]]:
            problems.append("import cycle: " + ", ".join(sorted(comp)))

    if problems:
        for p in problems:
            print("layer check failed: " + p, file=sys.stderr)
        return 1
    counts = defaultdict(int)
    for layer, _, _ in mods.values():
        if layer:
            counts[layer] += 1
    print(
        "compiler layers ok: "
        + ", ".join(f"{k}={counts[k]}" for k in ("Common", "Surface", "Core", "Codegen", "Tool", "App"))
    )
    return 0
