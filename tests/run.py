#!/usr/bin/env python3
"""Run the Bootstrap vuna test suite with the seed compiler.

By default this builds ``seed/bin/vuna-seed`` from committed
``seed/c/vuna-seed.c`` (via scripts/build-seed.sh) and runs every case with
it.  Pass ``--compiler PATH`` to test a specific bootstrap binary (for
example a freshly self-compiled seed2).

The C runtime ``runtime/vn_rt.c`` is compiled once at startup and reused by
every test through ``--runtime-obj``.  Tests run in parallel by default;
control the worker count with ``--jobs N``.
"""
from __future__ import annotations

import argparse
from concurrent.futures import ThreadPoolExecutor
import os
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CASES = ROOT / "tests" / "cases"
ERRORS = ROOT / "tests" / "errors"
RUNTIME_ERRORS = ROOT / "tests" / "runtime_errors"
PACKAGES = ROOT / "tests" / "packages"
PRELUDE = ROOT / "prelude" / "Prelude.vuna"
RUNTIME = ROOT / "runtime"


def build_runtime_obj(dst: Path) -> Path:
    cc = os.environ.get("CC", "cc")
    cmd = [
        cc, "-O2", "-std=gnu11", "-w", "-I", str(RUNTIME),
        "-c", str(RUNTIME / "vn_rt.c"), "-o", str(dst),
    ]
    proc = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
    if proc.returncode != 0:
        if proc.stderr:
            sys.stderr.write(proc.stderr)
        raise SystemExit("failed to precompile runtime/vn_rt.c")
    return dst


def build_cmd(compiler: Path, vuna: Path, exe: Path, emit_c: Path,
              root: Path, runtime_obj: Path) -> list[str]:
    return [
        str(compiler), "build", str(vuna.resolve()), "-o", str(exe),
        "--emit-c", str(emit_c), "--root", str(root.resolve()),
        "--prelude", str(PRELUDE),
        "--runtime", str(RUNTIME),
        "--runtime-obj", str(runtime_obj),
    ]


def run_case(compiler: Path, vuna: Path, expected: Path,
             extra_args: list[str], label: str, root: Path,
             runtime_obj: Path) -> tuple[bool, str]:
    with tempfile.TemporaryDirectory(prefix="vn0-test-") as td:
        tdp = Path(td)
        exe = tdp / "prog"
        emit_c = tdp / "prog.c"
        cmd = build_cmd(compiler, vuna, exe, emit_c, root, runtime_obj)
        build = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
        if build.returncode != 0:
            return False, f"FAIL {label}: build failed\n{build.stderr}"
        run = subprocess.run([str(exe)] + extra_args, cwd=tdp,
                             capture_output=True, text=True, timeout=30)
        if run.returncode != 0:
            return False, f"FAIL {label}: run exit {run.returncode}\n{run.stderr}"
        want = expected.read_text(encoding="utf-8") if expected.exists() else ""
        if run.stdout != want:
            return False, (
                f"FAIL {label}: stdout mismatch\n"
                "--- got ---\n"
                f"{run.stdout}\n"
                "--- expected ---\n"
                f"{want}"
            )
        return True, f"ok   {label}"


def run_error_case(compiler: Path, vuna: Path, expected_err: Path,
                   label: str, root: Path,
                   runtime_obj: Path) -> tuple[bool, str]:
    with tempfile.TemporaryDirectory(prefix="vn0-test-") as td:
        tdp = Path(td)
        exe = tdp / "prog"
        emit_c = tdp / "prog.c"
        cmd = build_cmd(compiler, vuna, exe, emit_c, root, runtime_obj)
        build = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
        if build.returncode == 0:
            return False, f"FAIL {label}: expected a type error, but build succeeded"
        want = expected_err.read_text(encoding="utf-8").strip()
        if want and want not in build.stderr:
            return False, (
                f"FAIL {label}: error text mismatch\n"
                "--- got stderr ---\n"
                f"{build.stderr}\n"
                "--- expected substring ---\n"
                f"{want}"
            )
        return True, f"ok   {label}"


def run_runtime_error_case(compiler: Path, vuna: Path, expected_err: Path,
                           label: str, root: Path, extra_args: list[str],
                           runtime_obj: Path) -> tuple[bool, str]:
    with tempfile.TemporaryDirectory(prefix="vn0-test-") as td:
        tdp = Path(td)
        exe = tdp / "prog"
        emit_c = tdp / "prog.c"
        cmd = build_cmd(compiler, vuna, exe, emit_c, root, runtime_obj)
        build = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
        if build.returncode != 0:
            return False, f"FAIL {label}: build failed\n{build.stderr}"
        run = subprocess.run([str(exe)] + extra_args, cwd=tdp,
                             capture_output=True, text=True, timeout=30)
        if run.returncode == 0:
            return False, f"FAIL {label}: expected runtime error, but program succeeded"
        want = expected_err.read_text(encoding="utf-8").strip()
        if want and want not in run.stderr:
            return False, (
                f"FAIL {label}: runtime error text mismatch\n"
                "--- got stderr ---\n"
                f"{run.stderr}\n"
                "--- expected substring ---\n"
                f"{want}"
            )
        return True, f"ok   {label}"


def run_task(task):
    fn, args = task
    return fn(*args)


def main() -> int:
    default_jobs = max(1, min(8, os.cpu_count() or 1))
    ap = argparse.ArgumentParser()
    ap.add_argument("--compiler", default=None,
                    help="bootstrap seed compiler binary to test "
                         "(default: build seed/bin/vuna-seed from seed/c/vuna-seed.c)")
    ap.add_argument("--jobs", type=int, default=default_jobs,
                    help=f"parallel test workers (default: {default_jobs})")
    args = ap.parse_args()
    if args.jobs < 1:
        ap.error("--jobs must be at least 1")
    if args.compiler:
        compiler = Path(args.compiler).resolve()
    else:
        subprocess.run([str(ROOT / "scripts" / "build-seed.sh")], check=True)
        compiler = ROOT / "seed" / "bin" / "vuna-seed"

    with tempfile.TemporaryDirectory(prefix="vn0-rt-") as rtd:
        runtime_obj = build_runtime_obj(Path(rtd) / "vn_rt.o")
        tasks = []
        for vuna in sorted(CASES.glob("*.vuna")):
            expected = vuna.with_suffix(".out")
            args_file = vuna.with_suffix(".args")
            extra = args_file.read_text().split() if args_file.exists() else []
            root = vuna.resolve().parent
            tasks.append((run_case, (compiler, vuna, expected, extra,
                                     vuna.name, root, runtime_obj)))
        if ERRORS.is_dir():
            for vuna in sorted(ERRORS.glob("*.vuna")):
                expected = vuna.with_suffix(".err")
                root = vuna.resolve().parent
                tasks.append((run_error_case, (compiler, vuna, expected,
                                               vuna.name, root, runtime_obj)))
        if RUNTIME_ERRORS.is_dir():
            for vuna in sorted(RUNTIME_ERRORS.glob("*.vuna")):
                expected = vuna.with_suffix(".err")
                args_file = vuna.with_suffix(".args")
                extra = args_file.read_text().split() if args_file.exists() else []
                root = vuna.resolve().parent
                tasks.append((run_runtime_error_case,
                              (compiler, vuna, expected, vuna.name, root,
                               extra, runtime_obj)))
        for pkg in sorted(p for p in PACKAGES.iterdir() if p.is_dir()):
            entry = pkg / "apps" / "Main.vuna"
            if not entry.is_file():
                continue
            expected = pkg / "expected.out"
            tasks.append((run_case, (compiler, entry, expected, [],
                                     f"package:{pkg.name}", pkg, runtime_obj)))
        if args.jobs == 1:
            results = [run_task(task) for task in tasks]
        else:
            with ThreadPoolExecutor(max_workers=args.jobs) as pool:
                results = list(pool.map(run_task, tasks))

    failed = 0
    for passed, output in results:
        print(output)
        if not passed:
            failed += 1
    total = len(results)
    print(f"\n{total - failed}/{total} passed")
    return 0 if failed == 0 else 1


if __name__ == "__main__":
    sys.exit(main())
