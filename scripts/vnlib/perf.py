"""Measure self-host compiler performance (time + peak RSS via fork/exec/wait4).

Usage: ./scripts/vn.py perf [--runs N] [--only check|emit|build|tests|selfhost|size]
"""
from __future__ import annotations

import glob
import os
import shutil
import sys
import time

from .compiler import emit_c_command
from .paths import (
    COMPILER_MAIN_REL,
    COMPILER_ROOT_REL,
    PRELUDE_REL,
    ROOT,
    SEED_BIN,
)
SEED = str(SEED_BIN)
OUT = "/tmp/vn-perf-out"


def run_rss(cmd: list[str], cwd: str = str(ROOT)) -> tuple[float, int, int]:
    t0 = time.time()
    pid = os.fork()
    if pid == 0:
        os.chdir(cwd)
        fd = os.open(os.devnull, os.O_RDWR)
        os.dup2(fd, 1)
        os.dup2(fd, 2)
        os.execvp(cmd[0], cmd)
    _, status, ru = os.wait4(pid, 0)
    return time.time() - t0, ru.ru_maxrss, status


def fmt(vals: list[float]) -> str:
    return f"{min(vals):.3f}-{max(vals):.3f} (avg {sum(vals) / len(vals):.3f})"


def measure(name: str, cmd, runs: int) -> None:
    ts: list[float] = []
    rs: list[float] = []
    for i in range(runs):
        t, rss, status = run_rss(cmd(i))
        if status != 0:
            print(f"{name}: FAILED rc={status} (run {i})", file=sys.stderr)
        ts.append(t)
        rs.append(rss / 1024.0)
    print(f"{name}: time {fmt(ts)} sec; rss {fmt(rs)} MiB")


def measure_perf(runs: int = 3, only: str | None = None) -> int:
    def want(k: str) -> bool:
        return only is None or only == k

    if want("check"):
        def check_file_cmd(i: int) -> list[str]:
            return [
                SEED, "check", COMPILER_MAIN_REL,
                "--root", COMPILER_ROOT_REL,
                "--prelude", PRELUDE_REL,
            ]

        def check_dir_cmd(i: int) -> list[str]:
            return [
                SEED, "check", COMPILER_ROOT_REL,
                "--root", COMPILER_ROOT_REL,
                "--prelude", PRELUDE_REL,
            ]

        measure("check compiler (file, full import closure)", check_file_cmd, runs)
        measure("check compiler (directory, all .vuna)", check_dir_cmd, runs)

    if want("emit"):
        def emit_cmd(i: int) -> list[str]:
            out = os.path.join(OUT, f"emit{i}")
            shutil.rmtree(out, ignore_errors=True)
            os.makedirs(OUT, exist_ok=True)
            return emit_c_command(SEED_BIN, out)

        measure("emit-c default (split 8)", emit_cmd, runs)

    if want("build"):
        def build_cmd(i: int) -> list[str]:
            os.makedirs(OUT, exist_ok=True)
            return [
                SEED, "build", COMPILER_MAIN_REL, "-o",
                os.path.join(OUT, f"seedbin{i}"),
                "--root", COMPILER_ROOT_REL,
                "--prelude", PRELUDE_REL,
            ]

        measure("build default (split 8 + cc)", build_cmd, runs)

    if want("tests"):
        vn_py = str(ROOT / "scripts" / "vn.py")
        measure("vn.py test", lambda i: [sys.executable, vn_py, "test"], runs)

    if want("selfhost"):
        vn_py = str(ROOT / "scripts" / "vn.py")
        measure("vn.py check-selfhost",
                lambda i: [sys.executable, vn_py, "check-selfhost"], runs)

    if want("size"):
        files = sorted(glob.glob(os.path.join(str(ROOT / "seed" / "c"), "vn_*.c")))
        total = sum(os.path.getsize(f) for f in files) + os.path.getsize(
            os.path.join(str(ROOT / "seed" / "c"), "vn_split.h"))
        lines = sum(sum(1 for _ in open(f, encoding="utf-8")) for f in files)
        print(f"seed/c: {len(files)} files, {total} bytes, {lines} lines")
        for rel in ["packages/compiler/apps/Main.vuna",
                    "packages/compiler-core/lib/Compiler/Core/Types.vuna",
                    "packages/compiler-core/lib/Compiler/Core/Infer.vuna",
                    "packages/prelude/lib/Prelude.vuna"]:
            fp = os.path.join(str(ROOT), rel)
            data = open(fp, "rb").read()
            print(f"{rel}: {len(data)} bytes, {len(data.splitlines())} lines")
    return 0
