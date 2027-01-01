#!/usr/bin/env python3
"""Repository management CLI for vuna-next.

Commands:
  build-seed        Build seed/bin/vuna-seed from committed split C
  check-selfhost    Verify C fixed points and run tests with seed1/seed2
  update-seed       Regenerate seed/c split C via two-stage bootstrap
  compile-split-c   Compile a split-C directory into an executable
  test              Run the test suite (default: build seed first)
  check-layers      Check compiler package layering and import cycles
  perf              Measure compiler/test performance and generated C size
"""
from __future__ import annotations

import argparse
import sys

from vnlib import perf, seed
from vnlib.cbuild import compile_split
from vnlib.layers import check_layers
from vnlib.proc import VnError
from vnlib.testrunner import run_tests


def make_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(prog="vn.py", description=__doc__)
    sub = parser.add_subparsers(dest="command", required=True)

    sub.add_parser("build-seed", help="build seed/bin/vuna-seed from seed/c split C")
    sub.add_parser("check-selfhost", help="verify fixed points and run full tests")
    sub.add_parser("update-seed", help="regenerate seed/c split C")

    compile_parser = sub.add_parser(
        "compile-split-c", help="compile split C directory with runtime into executable"
    )
    compile_parser.add_argument("src_dir")
    compile_parser.add_argument("output")

    test_parser = sub.add_parser("test", help="run test suite")
    test_parser.add_argument(
        "--compiler", default=None,
        help="bootstrap compiler binary to test "
             "(default: build seed/bin/vuna-seed from seed/c split C)",
    )
    test_parser.add_argument(
        "--jobs", type=int, default=None,
        help="parallel test workers (default: min(8, CPU count))",
    )

    sub.add_parser("check-layers", help="check compiler layering and import cycles")

    perf_parser = sub.add_parser("perf", help="measure performance and size")
    perf_parser.add_argument("--runs", type=int, default=3)
    perf_parser.add_argument(
        "--only", choices=["check", "emit", "build", "tests", "selfhost", "size"], default=None
    )
    return parser


def main(argv: list[str] | None = None) -> int:
    parser = make_parser()
    args = parser.parse_args(argv)
    try:
        if args.command == "build-seed":
            seed.build_seed()
            return 0
        if args.command == "check-selfhost":
            return seed.check_selfhost()
        if args.command == "update-seed":
            return seed.update_seed()
        if args.command == "compile-split-c":
            compile_split(args.src_dir, args.output)
            return 0
        if args.command == "test":
            return run_tests(compiler=args.compiler, jobs=args.jobs)
        if args.command == "check-layers":
            return check_layers()
        if args.command == "perf":
            return perf.measure_perf(runs=args.runs, only=args.only)
    except VnError as exc:
        print(f"error: {exc}", file=sys.stderr)
        return 1
    return 2


if __name__ == "__main__":
    raise SystemExit(main())
