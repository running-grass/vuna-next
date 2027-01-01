"""Project/module loader for the Bootstrap vuna subset."""
from __future__ import annotations

import os
from dataclasses import dataclass
from pathlib import Path

from .ast_nodes import ImportDecl, ModuleAst
from .parser import parse_source


class LoadError(Exception):
    pass


@dataclass
class LoadedProject:
    root: Path
    entry_ast: ModuleAst
    prelude_ast: ModuleAst
    order: list[ModuleAst]


def find_repo_root() -> Path:
    return Path(__file__).resolve().parents[2]


def find_project_root(entry: Path) -> Path:
    cur = entry.resolve().parent
    while True:
        if (cur / "vuna.toml").is_file():
            return cur
        if cur.parent == cur:
            return entry.resolve().parent
        cur = cur.parent


def module_name_for_path(root: Path, path: Path) -> str:
    rp = path.resolve()
    try:
        rel = rp.relative_to(root.resolve())
    except ValueError:
        return rp.stem
    parts = rel.parts
    if len(parts) >= 2 and parts[0] == "lib":
        return ".".join(parts[1:])[:-5] if parts[-1].endswith(".vuna") else ".".join(parts[1:])
    if len(parts) >= 2 and parts[0] == "apps":
        stem_parts = list(parts[1:])
        stem_parts[-1] = stem_parts[-1][:-5]
        return "Apps." + ".".join(stem_parts)
    return rp.stem


def find_module_file(root: Path, module: str) -> Path:
    parts = module.split(".")
    if parts[0] == "Apps" and len(parts) >= 2:
        candidate = root / "apps" / Path(*parts[1:])
        p = candidate.with_suffix(".vuna")
        if p.is_file():
            return p
    for base in (root / "lib", root / "apps"):
        p = base / Path(*parts)
        p = p.with_suffix(".vuna")
        if p.is_file():
            return p
    raise LoadError(f"module not found: {module} (root {root})")


def load_project(entry_path: str | Path, prelude_path: str | Path | None = None) -> LoadedProject:
    entry = Path(entry_path)
    if not entry.is_file():
        raise LoadError(f"entry file not found: {entry}")
    root = find_project_root(entry)
    entry_name = module_name_for_path(root, entry)
    if prelude_path is None:
        prelude_path = os.environ.get("VN0_PRELUDE")
    if prelude_path is None:
        prelude_path = find_repo_root() / "prelude" / "Prelude.vuna"
    prelude = Path(prelude_path)
    if not prelude.is_file():
        raise LoadError(f"prelude not found: {prelude}")

    cache: dict[Path, ModuleAst] = {}
    order: list[ModuleAst] = []
    visiting: set[Path] = set()
    done: set[Path] = set()

    def parse_file(path: Path, forced_name: str | None = None) -> ModuleAst:
        rp = path.resolve()
        if rp in cache:
            return cache[rp]
        name = forced_name or module_name_for_path(root, rp)
        try:
            src = rp.read_text(encoding="utf-8")
        except OSError as e:
            raise LoadError(f"cannot read {rp}: {e}")
        ast = parse_source(src, name, str(rp))
        cache[rp] = ast
        return ast

    def visit(path: Path, forced_name: str | None = None):
        rp = path.resolve()
        if rp in done:
            return
        if rp in visiting:
            raise LoadError(f"import cycle involving {rp}")
        visiting.add(rp)
        ast = parse_file(rp, forced_name)
        for decl in ast.decls:
            if isinstance(decl, ImportDecl):
                if decl.module == "Prelude" and rp == prelude.resolve():
                    continue
                dep_path = find_module_file(root, decl.module)
                visit(dep_path)
        visiting.remove(rp)
        done.add(rp)
        order.append(ast)

    # Prelude always first; every module implicitly imports it.
    visit(prelude, "Prelude")
    visit(entry, entry_name)
    prelude_ast = cache[prelude.resolve()]
    entry_ast = cache[entry.resolve()]
    return LoadedProject(root=root, entry_ast=entry_ast, prelude_ast=prelude_ast,
                         order=order)
