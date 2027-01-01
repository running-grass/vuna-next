#!/usr/bin/env python3
"""Measure self-host compiler performance (time + peak RSS via fork/exec/wait4).

Usage: scripts/measure-perf.py [--runs N] [--only emit|build|tests|selfhost|size]
"""
from __future__ import annotations

import argparse
import glob
import os
import shutil
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SEED = os.path.join(ROOT, "seed", "bin", "vuna-seed")
OUT = "/tmp/vn-perf-out"


def run_rss(cmd: list[str], cwd: str = ROOT) -> tuple[float, int, int]:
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


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--runs", type=int, default=3)
    ap.add_argument("--only", choices=["emit", "build", "tests", "selfhost", "size"])
    args = ap.parse_args()
    only = args.only

    def want(k: str) -> bool:
        return only is None or only == k

    if want("emit"):
        def emit_cmd(i: int) -> list[str]:
            out = os.path.join(OUT, f"emit{i}")
            shutil.rmtree(out, ignore_errors=True)
            os.makedirs(OUT, exist_ok=True)
            return [SEED, "emit-c", "packages/compiler/apps/Main.vuna", "--root", "packages/compiler",
                    "--prelude", "prelude/Prelude.vuna", "-o", out]
        measure("emit-c default (split 8)", emit_cmd, args.runs)

    if want("build"):
        def build_cmd(i: int) -> list[str]:
            os.makedirs(OUT, exist_ok=True)
            return [SEED, "build", "packages/compiler/apps/Main.vuna", "-o",
                    os.path.join(OUT, f"seedbin{i}"), "--root", "packages/compiler",
                    "--prelude", "prelude/Prelude.vuna"]
        measure("build default (split 8 + cc)", build_cmd, args.runs)

    if want("tests"):
        measure("tests/run.py", lambda i: ["python3", "tests/run.py"], args.runs)

    if want("selfhost"):
        measure("scripts/check-selfhost.sh", lambda i: ["./scripts/check-selfhost.sh"], args.runs)

    if want("size"):
        files = sorted(glob.glob(os.path.join(ROOT, "seed", "c", "vn_*.c")))
        total = sum(os.path.getsize(f) for f in files) + os.path.getsize(
            os.path.join(ROOT, "seed", "c", "vn_split.h"))
        lines = sum(sum(1 for _ in open(f, encoding="utf-8")) for f in files)
        print(f"seed/c: {len(files)} files, {total} bytes, {lines} lines")
        for rel in ["packages/compiler/apps/Main.vuna",
                    "packages/compiler/lib/Compiler/Core/Types.vuna",
                    "packages/compiler/lib/Compiler/Core/Infer.vuna",
                    "prelude/Prelude.vuna"]:
            fp = os.path.join(ROOT, rel)
            data = open(fp, "rb").read()
            print(f"{rel}: {len(data)} bytes, {len(data.splitlines())} lines")


if __name__ == "__main__":
    main()
