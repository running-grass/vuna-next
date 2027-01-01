#!/usr/bin/env python3
"""Run the Bootstrap vuna test suite."""
from __future__ import annotations

import argparse
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
VN0 = ROOT / "stage0" / "vn0"
CASES = ROOT / "tests" / "cases"
PACKAGES = ROOT / "tests" / "packages"


def run_case(vuna: Path, expected: Path, extra_args: list[str], label: str,
             root: Path, compiler: Path | None) -> bool:
    with tempfile.TemporaryDirectory(prefix="vn0-test-") as td:
        tdp = Path(td)
        exe = tdp / "prog"
        emit_c = tdp / "prog.c"
        if compiler is None:
            cmd = [sys.executable, str(VN0), "build", str(vuna), "-o", str(exe),
                   "--emit-c", str(emit_c)]
            cwd = tdp
        else:
            cmd = [str(compiler), "build", str(vuna.resolve()), "-o", str(exe),
                   "--emit-c", str(emit_c), "--root", str(root.resolve()),
                   "--prelude", str(ROOT / "prelude" / "Prelude.vuna"),
                   "--runtime", str(ROOT / "stage0" / "runtime")]
            cwd = ROOT
        build = subprocess.run(cmd, cwd=cwd, capture_output=True, text=True)
        if build.returncode != 0:
            print(f"FAIL {label}: build failed")
            print(build.stderr)
            return False
        run = subprocess.run([str(exe)] + extra_args, cwd=tdp,
                             capture_output=True, text=True, timeout=30)
        if run.returncode != 0:
            print(f"FAIL {label}: run exit {run.returncode}")
            print(run.stderr)
            return False
        want = expected.read_text(encoding="utf-8") if expected.exists() else ""
        if run.stdout != want:
            print(f"FAIL {label}: stdout mismatch")
            print("--- got ---")
            print(run.stdout)
            print("--- expected ---")
            print(want)
            return False
        print(f"ok   {label}")
        return True


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--compiler", default=None,
                    help="self-hosted seed compiler binary to test "
                         "(default: stage0 Python compiler)")
    args = ap.parse_args()
    compiler = Path(args.compiler).resolve() if args.compiler else None
    ok = True
    failed = 0
    total = 0
    for vuna in sorted(CASES.glob("*.vuna")):
        expected = vuna.with_suffix(".out")
        args_file = vuna.with_suffix(".args")
        extra = args_file.read_text().split() if args_file.exists() else []
        total += 1
        if not run_case(vuna, expected, extra, vuna.name, vuna.resolve().parent,
                        compiler):
            ok = False
            failed += 1
    # Package cases: every tests/packages/<name> with apps/Main.vuna
    for pkg in sorted(p for p in PACKAGES.iterdir() if p.is_dir()):
        entry = pkg / "apps" / "Main.vuna"
        if not entry.is_file():
            continue
        expected = pkg / "expected.out"
        total += 1
        if not run_case(entry, expected, [], f"package:{pkg.name}", pkg,
                        compiler):
            ok = False
            failed += 1
    print(f"\n{total - failed}/{total} passed")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
