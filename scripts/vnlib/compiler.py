"""Invoke the vuna compiler and compare generated C artifacts."""
from __future__ import annotations

from pathlib import Path

from .paths import (
    COMPILER_MAIN_REL,
    COMPILER_ROOT_REL,
    DEFAULT_SPLIT,
    PRELUDE,
    PRELUDE_REL,
    ROOT,
    RUNTIME,
)
from .proc import VnError, run


def emit_c_command(compiler: Path, out: Path, split: int = DEFAULT_SPLIT) -> list[str]:
    return [
        str(compiler), "emit-c", COMPILER_MAIN_REL,
        "--split", str(split),
        "-o", str(out),
        "--root", COMPILER_ROOT_REL,
        "--prelude", PRELUDE_REL,
    ]


def emit_c(compiler: Path, out: Path, split: int = DEFAULT_SPLIT) -> None:
    run(emit_c_command(compiler, out, split), cwd=ROOT, capture=True)


def build_command(
    compiler: Path,
    vuna: Path,
    exe: Path,
    emit_c_path: Path,
    root: Path,
    runtime_obj: Path,
) -> list[str]:
    return [
        str(compiler), "build", str(vuna.resolve()), "-o", str(exe),
        "--emit-c", str(emit_c_path),
        "--root", str(root.resolve()),
        "--prelude", str(PRELUDE),
        "--runtime", str(RUNTIME),
        "--runtime-obj", str(runtime_obj),
    ]


def split_files(directory: Path) -> list[Path]:
    return sorted(p for p in directory.glob("vn_*") if p.is_file())


def assert_same_split(left: Path, right: Path, *, label: str) -> None:
    left_files = split_files(left)
    right_files = split_files(right)
    left_names = [p.name for p in left_files]
    right_names = [p.name for p in right_files]
    if left_names != right_names:
        missing = sorted(set(left_names) - set(right_names))
        extra = sorted(set(right_names) - set(left_names))
        parts = [f"{label}: split C file set mismatch"]
        if missing:
            parts.append("missing in right: " + ", ".join(missing))
        if extra:
            parts.append("extra in right: " + ", ".join(extra))
        raise VnError("\n".join(parts))
    for a, b in zip(left_files, right_files):
        if a.read_bytes() != b.read_bytes():
            raise VnError(f"{label}: generated C differs: {a} vs {b}")


def assert_same_file(left: Path, right: Path, *, label: str) -> None:
    if not left.is_file():
        raise VnError(f"{label}: missing {left}")
    if not right.is_file():
        raise VnError(f"{label}: missing {right}")
    if left.read_bytes() != right.read_bytes():
        raise VnError(f"{label}: generated C differs: {left} vs {right}")
