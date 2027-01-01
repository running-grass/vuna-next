"""Check compiler package layering and module import DAG.

Rules (dependencies flow downward):
  Apps.Main -> Base / Surface / Core / Codegen / Tool
  Tool      -> Base / Surface / Tool
  Codegen   -> Base / Core / Codegen
  Core      -> Base / Surface / Core
  Surface   -> Base / Surface
  Base      -> Base
Also rejects any import cycle between compiler modules.
"""
from __future__ import annotations

from collections import defaultdict
import pathlib
import re
import sys

from .paths import COMPILER_ROOT

PKG = COMPILER_ROOT
LIB = PKG / "lib" / "Compiler"
ENTRY = "Apps.Main"

LAYERS = {
    "Base": set(),
    "Surface": {"Base", "Surface"},
    "Core": {"Base", "Surface", "Core"},
    "Codegen": {"Base", "Core", "Codegen"},
    "Tool": {"Base", "Surface", "Tool"},
    "App": {"Base", "Surface", "Core", "Codegen", "Tool", "App"},
}


def module_name(path: pathlib.Path) -> str:
    rel = path.relative_to(LIB).with_suffix("")
    return "Compiler." + ".".join(rel.parts)


def layer_of(mod: str) -> str | None:
    if mod == ENTRY:
        return "App"
    if not mod.startswith("Compiler."):
        return None
    head = mod.split(".")[1]
    return head if head in LAYERS else None


def check_layers() -> int:
    mods: dict[str, tuple[str, pathlib.Path]] = {}
    for p in sorted(LIB.rglob("*.vuna")):
        m = module_name(p)
        mods[m] = (layer_of(m), p)
    for p in sorted(PKG.glob("apps/*.vuna")):
        m = "Apps." + p.stem
        mods[m] = (layer_of(m), p)

    deps: dict[str, set[str]] = defaultdict(set)
    problems: list[str] = []
    imp_re = re.compile(r"^(?:export\s+)?import\s+(?:qualified\s+)?([A-Za-z0-9_.]+)")
    for mod, (layer, path) in mods.items():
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
            if dep_layer not in LAYERS[layer or "Base"]:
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
    for layer, _ in mods.values():
        counts[layer] += 1
    print(
        "compiler layers ok: "
        + ", ".join(f"{k}={counts[k]}" for k in ("Base", "Surface", "Core", "Codegen", "Tool", "App"))
    )
    return 0
