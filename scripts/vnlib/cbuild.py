"""Compile the C runtime and split-C compiler output with the system C compiler."""
from __future__ import annotations

from concurrent.futures import ThreadPoolExecutor
import os
from pathlib import Path
import shlex
import tempfile

from .paths import ROOT, RUNTIME
from .proc import VnError, format_cmd, run

C_FLAGS = ["-O2", "-std=gnu11", "-w"]


def cc_command() -> list[str]:
    cc = shlex.split(os.environ.get("CC", "cc"))
    if not cc:
        raise VnError("CC environment variable is empty")
    return cc


def runtime_object(dst: Path) -> Path:
    """Compile runtime/vn_rt.c into an object file at dst."""
    dst.parent.mkdir(parents=True, exist_ok=True)
    cmd = cc_command() + C_FLAGS + [
        "-I", str(RUNTIME),
        "-c", str(RUNTIME / "vn_rt.c"),
        "-o", str(dst),
    ]
    run(cmd, cwd=ROOT, capture=True)
    return dst


def compile_split(src_dir: Path, out: Path) -> Path:
    """Compile vn_split.h + vn_*.c and the runtime into an executable at out."""
    src_dir = src_dir.resolve()
    if not src_dir.is_dir():
        raise VnError(f"missing split C directory: {src_dir}")
    header = src_dir / "vn_split.h"
    if not header.is_file():
        raise VnError(f"missing {header}")
    units = sorted(p for p in src_dir.glob("vn_*.c") if p.is_file())
    if not units:
        raise VnError(f"no split C units in {src_dir}")

    out = Path(out).resolve()
    out.parent.mkdir(parents=True, exist_ok=True)
    cc = cc_command()

    with tempfile.TemporaryDirectory(prefix="vn-cc-") as tmp:
        tmp_dir = Path(tmp)
        runtime_src = RUNTIME / "vn_rt.c"
        jobs: list[tuple[Path, list[str]]] = []
        for idx, src in enumerate(units):
            obj = tmp_dir / f"u_{idx}.o"
            cmd = cc + C_FLAGS + [
                "-I", str(RUNTIME),
                "-I", str(src_dir),
                "-c", str(src),
                "-o", str(obj),
            ]
            jobs.append((obj, cmd))
        runtime_obj = tmp_dir / "vn_rt.o"
        jobs.append((
            runtime_obj,
            cc + C_FLAGS + [
                "-I", str(RUNTIME),
                "-c", str(runtime_src),
                "-o", str(runtime_obj),
            ],
        ))

        def compile_one(job: tuple[Path, list[str]]) -> None:
            _, cmd = job
            proc = run(cmd, cwd=ROOT, capture=True, check=False)
            if proc.returncode != 0:
                detail = (proc.stderr or proc.stdout or "").strip()
                if detail:
                    detail = f"\n{detail}"
                raise VnError(
                    f"split C compilation failed (exit {proc.returncode}): "
                    f"{format_cmd(cmd)}{detail}"
                )

        with ThreadPoolExecutor(max_workers=len(jobs)) as pool:
            list(pool.map(compile_one, jobs))

        objects = [str(job[0]) for job in jobs]
        link_cmd = cc + C_FLAGS + objects + ["-lm", "-o", str(out)]
        run(link_cmd, cwd=ROOT, capture=True)
    return out
