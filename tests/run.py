#!/usr/bin/env python3
"""Run the Bootstrap vuna test suite with the seed compiler.

By default this builds ``seed/bin/vuna-seed`` from committed
``seed/c/vuna-seed.c`` (via scripts/build-seed.sh) and runs every case with
it.  Pass ``--compiler PATH`` to test a specific bootstrap binary (for
example a freshly self-compiled seed2).
"""
from __future__ import annotations

import argparse
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CASES = ROOT / "tests" / "cases"
ERRORS = ROOT / "tests" / "errors"
RUNTIME_ERRORS = ROOT / "tests" / "runtime_errors"
PACKAGES = ROOT / "tests" / "packages"


def run_case(compiler: Path, vuna: Path, expected: Path,
             extra_args: list[str], label: str, root: Path) -> bool:
    with tempfile.TemporaryDirectory(prefix="vn0-test-") as td:
        tdp = Path(td)
        exe = tdp / "prog"
        emit_c = tdp / "prog.c"
        cmd = [
            str(compiler), "build", str(vuna.resolve()), "-o", str(exe),
            "--emit-c", str(emit_c), "--root", str(root.resolve()),
            "--prelude", str(ROOT / "prelude" / "Prelude.vuna"),
            "--runtime", str(ROOT / "runtime"),
        ]
        build = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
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



def run_error_case(compiler: Path, vuna: Path, expected_err: Path,
                   label: str, root: Path) -> bool:
    with tempfile.TemporaryDirectory(prefix="vn0-test-") as td:
        tdp = Path(td)
        exe = tdp / "prog"
        emit_c = tdp / "prog.c"
        cmd = [
            str(compiler), "build", str(vuna.resolve()), "-o", str(exe),
            "--emit-c", str(emit_c), "--root", str(root.resolve()),
            "--prelude", str(ROOT / "prelude" / "Prelude.vuna"),
            "--runtime", str(ROOT / "runtime"),
        ]
        build = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
        if build.returncode == 0:
            print(f"FAIL {label}: expected a type error, but build succeeded")
            return False
        want = expected_err.read_text(encoding="utf-8").strip()
        if want and want not in build.stderr:
            print(f"FAIL {label}: error text mismatch")
            print("--- got stderr ---")
            print(build.stderr)
            print("--- expected substring ---")
            print(want)
            return False
        print(f"ok   {label}")
        return True


def run_runtime_error_case(compiler: Path, vuna: Path, expected_err: Path,
                           label: str, root: Path, extra_args: list[str]) -> bool:
    with tempfile.TemporaryDirectory(prefix="vn0-test-") as td:
        tdp = Path(td)
        exe = tdp / "prog"
        emit_c = tdp / "prog.c"
        cmd = [
            str(compiler), "build", str(vuna.resolve()), "-o", str(exe),
            "--emit-c", str(emit_c), "--root", str(root.resolve()),
            "--prelude", str(ROOT / "prelude" / "Prelude.vuna"),
            "--runtime", str(ROOT / "runtime"),
        ]
        build = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
        if build.returncode != 0:
            print(f"FAIL {label}: build failed")
            print(build.stderr)
            return False
        run = subprocess.run([str(exe)] + extra_args, cwd=tdp,
                             capture_output=True, text=True, timeout=30)
        if run.returncode == 0:
            print(f"FAIL {label}: expected runtime error, but program succeeded")
            return False
        want = expected_err.read_text(encoding="utf-8").strip()
        if want and want not in run.stderr:
            print(f"FAIL {label}: runtime error text mismatch")
            print("--- got stderr ---")
            print(run.stderr)
            print("--- expected substring ---")
            print(want)
            return False
        print(f"ok   {label}")
        return True

def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--compiler", default=None,
                    help="bootstrap seed compiler binary to test "
                         "(default: build seed/bin/vuna-seed from seed/c/vuna-seed.c)")
    args = ap.parse_args()
    if args.compiler:
        compiler = Path(args.compiler).resolve()
    else:
        subprocess.run([str(ROOT / "scripts" / "build-seed.sh")], check=True)
        compiler = ROOT / "seed" / "bin" / "vuna-seed"

    ok = True
    failed = 0
    total = 0
    for vuna in sorted(CASES.glob("*.vuna")):
        expected = vuna.with_suffix(".out")
        args_file = vuna.with_suffix(".args")
        extra = args_file.read_text().split() if args_file.exists() else []
        total += 1
        if not run_case(compiler, vuna, expected, extra, vuna.name,
                        vuna.resolve().parent):
            ok = False
            failed += 1
    if ERRORS.is_dir():
        for vuna in sorted(ERRORS.glob("*.vuna")):
            expected = vuna.with_suffix(".err")
            total += 1
            if not run_error_case(compiler, vuna, expected, vuna.name,
                                  vuna.resolve().parent):
                ok = False
                failed += 1
    if RUNTIME_ERRORS.is_dir():
        for vuna in sorted(RUNTIME_ERRORS.glob("*.vuna")):
            expected = vuna.with_suffix(".err")
            args_file = vuna.with_suffix(".args")
            extra = args_file.read_text().split() if args_file.exists() else []
            total += 1
            if not run_runtime_error_case(compiler, vuna, expected, vuna.name,
                                          vuna.resolve().parent, extra):
                ok = False
                failed += 1
    for pkg in sorted(p for p in PACKAGES.iterdir() if p.is_dir()):
        entry = pkg / "apps" / "Main.vuna"
        if not entry.is_file():
            continue
        expected = pkg / "expected.out"
        total += 1
        if not run_case(compiler, entry, expected, [], f"package:{pkg.name}", pkg):
            ok = False
            failed += 1
    print(f"\n{total - failed}/{total} passed")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
