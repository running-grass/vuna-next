"""Repository paths and compiler invocation defaults."""
from __future__ import annotations

from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]

COMPILER_MAIN_REL = "packages/compiler/apps/Main.vuna"
COMPILER_ROOT_REL = "packages/compiler"
PRELUDE_REL = "packages/prelude/lib/Prelude.vuna"

COMPILER_ROOT = ROOT / COMPILER_ROOT_REL
PRELUDE = ROOT / PRELUDE_REL
RUNTIME = ROOT / "runtime"
SEED_C = ROOT / "seed" / "c"
SEED_BIN = ROOT / "seed" / "bin" / "vuna-seed"

DEFAULT_SPLIT = 8
