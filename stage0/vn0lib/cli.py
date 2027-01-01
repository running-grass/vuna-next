"""CLI for the Bootstrap vuna stage0 compiler."""
from __future__ import annotations

import argparse
import os
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

from .codegen import CodegenError, generate_c
from .lexer import LexError
from .loader import LoadError, load_project
from .parser import ParseError
from .resolve import ResolveError, resolve_project


def runtime_dir() -> Path:
    return Path(__file__).resolve().parents[1] / "runtime"


def compile_to_c(entry: str, prelude: str | None = None) -> str:
    project = load_project(entry, prelude)
    program = resolve_project(project)
    return generate_c(program)


def compile_program(entry: str, out: str, prelude: str | None = None,
                    emit_c: str | None = None, cc: str | None = None) -> None:
    c_source = compile_to_c(entry, prelude)
    if emit_c:
        Path(emit_c).write_text(c_source, encoding="utf-8")
    tmpdir = Path(tempfile.mkdtemp(prefix="vn0-"))
    try:
        gen_c = tmpdir / "prog.c"
        gen_c.write_text(c_source, encoding="utf-8")
        cc_bin = cc or os.environ.get("CC") or "cc"
        rt = runtime_dir()
        out_path = Path(out)
        out_path.parent.mkdir(parents=True, exist_ok=True)
        cmd = [
            cc_bin, "-O2", "-std=gnu11", "-w",
            "-I", str(rt),
            str(gen_c), str(rt / "vn_rt.c"),
            "-o", str(out_path),
        ]
        res = subprocess.run(cmd)
        if res.returncode != 0:
            raise RuntimeError(f"cc failed with exit code {res.returncode}")
    finally:
        shutil.rmtree(tmpdir, ignore_errors=True)


def cmd_build(args) -> int:
    compile_program(args.entry, args.out, prelude=args.prelude,
                    emit_c=args.emit_c, cc=args.cc)
    return 0


def cmd_run(args) -> int:
    tmpdir = Path(tempfile.mkdtemp(prefix="vn0-run-"))
    exe = tmpdir / "prog"
    try:
        compile_program(args.entry, str(exe), prelude=args.prelude,
                        emit_c=args.emit_c, cc=args.cc)
        res = subprocess.run([str(exe)] + args.prog_args)
        return res.returncode
    finally:
        shutil.rmtree(tmpdir, ignore_errors=True)


def cmd_emit_c(args) -> int:
    c_source = compile_to_c(args.entry, prelude=args.prelude)
    if args.out:
        Path(args.out).write_text(c_source, encoding="utf-8")
    else:
        sys.stdout.write(c_source)
    return 0


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(prog="vn0", description="Bootstrap vuna stage0 compiler")
    sub = parser.add_subparsers(dest="command", required=True)

    p_build = sub.add_parser("build", help="compile a .vuna entry to a native executable")
    p_build.add_argument("entry")
    p_build.add_argument("-o", "--out", default="a.out")
    p_build.add_argument("--emit-c", default=None)
    p_build.add_argument("--prelude", default=None)
    p_build.add_argument("--cc", default=None)
    p_build.set_defaults(func=cmd_build)

    p_run = sub.add_parser("run", help="compile and run a .vuna entry")
    p_run.add_argument("entry")
    p_run.add_argument("--prelude", default=None)
    p_run.add_argument("--emit-c", default=None)
    p_run.add_argument("--cc", default=None)
    p_run.add_argument("prog_args", nargs=argparse.REMAINDER)
    p_run.set_defaults(func=cmd_run)

    p_emitc = sub.add_parser("emit-c", help="emit generated C without compiling")
    p_emitc.add_argument("entry")
    p_emitc.add_argument("-o", "--out", default=None)
    p_emitc.add_argument("--prelude", default=None)
    p_emitc.set_defaults(func=cmd_emit_c)

    args = parser.parse_args(argv)
    try:
        return args.func(args)
    except (LexError, ParseError, LoadError, ResolveError, CodegenError,
            RuntimeError, OSError) as e:
        print(f"vn0: {e}", file=sys.stderr)
        return 1
