"""Run the declarative test suite through the compiler's native `test` command.

By default this builds ``seed/bin/vuna-seed`` from the committed split C and
runs ``vuna-seed test tests``.  The C runtime is compiled once and reused by
every fixture through ``--runtime-obj``.  Tests are discovered from
``case.toml`` manifests under ``tests/``.

To preserve parallel execution, the Python wrapper can list the discovered
case names and run them in worker threads with exact ``--name`` selection.
"""
from __future__ import annotations

from concurrent.futures import ThreadPoolExecutor
import os
import subprocess
import tempfile
from pathlib import Path

from . import cbuild
from .paths import PRELUDE, ROOT, RUNTIME
from .proc import VnError
from .seed import build_seed


def _base_command(compiler: Path, runtime_obj: Path) -> list[str]:
    return [
        str(compiler), "test", "tests",
        "--prelude", str(PRELUDE),
        "--runtime", str(RUNTIME),
        "--runtime-obj", str(runtime_obj),
    ]


def _list_cases(compiler: Path) -> list[str]:
    proc = subprocess.run(
        [str(compiler), "test", "tests", "--list"],
        cwd=str(ROOT),
        capture_output=True,
        text=True,
    )
    if proc.returncode != 0:
        detail = (proc.stderr or proc.stdout or "").strip()
        if detail:
            detail = f"\n{detail}"
        raise VnError(f"cannot list test cases (exit {proc.returncode}){detail}")
    return [line.strip() for line in proc.stdout.splitlines() if line.strip()]


def _strip_summary(text: str) -> str:
    lines = text.splitlines()
    while lines and lines[-1].strip() == "":
        lines.pop()
    if lines and lines[-1].strip().endswith(" passed"):
        lines.pop()
    while lines and lines[-1].strip() == "":
        lines.pop()
    return "\n".join(lines)


def _run_case(
    compiler: Path,
    runtime_obj: Path,
    name: str,
) -> tuple[bool, str]:
    cmd = _base_command(compiler, runtime_obj) + ["--name", name]
    proc = subprocess.run(cmd, cwd=str(ROOT), capture_output=True, text=True)
    body = _strip_summary(proc.stdout)
    err = proc.stderr.strip()
    if err:
        body = f"{body}\n{err}" if body else err
    return proc.returncode == 0, body


def run_tests(compiler: Path | None = None, jobs: int | None = None) -> int:
    if jobs is None:
        jobs = max(1, min(8, os.cpu_count() or 1))
    if jobs < 1:
        raise VnError("--jobs must be at least 1")
    if compiler is not None:
        compiler = Path(compiler).resolve()
    else:
        compiler = build_seed()

    with tempfile.TemporaryDirectory(prefix="vn-rt-") as rtd:
        runtime_obj = cbuild.runtime_object(Path(rtd) / "vn_rt.o")
        base = _base_command(compiler, runtime_obj)
        if jobs == 1:
            proc = subprocess.run(base, cwd=str(ROOT), capture_output=True, text=True)
            if proc.stdout:
                print(proc.stdout, end="")
            if proc.stderr:
                print(proc.stderr, end="")
            return proc.returncode

        names = _list_cases(compiler)
        if not names:
            print("\n0/0 passed")
            return 0

        with ThreadPoolExecutor(max_workers=jobs) as pool:
            results = list(pool.map(
                lambda name: _run_case(compiler, runtime_obj, name),
                names,
            ))

    failed = 0
    for ok, body in results:
        if body:
            print(body)
        if not ok:
            failed += 1
    total = len(results)
    print(f"\n{total - failed}/{total} passed")
    return 0 if failed == 0 else 1
