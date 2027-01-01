#!/usr/bin/env bash
# Compile a split-C compiler output directory (vn_split.h + vn_*.c) together
# with the C runtime into an executable, compiling translation units in parallel.
set -euo pipefail
if [ "$#" -ne 2 ]; then
	echo "usage: $0 <split-c-dir> <output-binary>" >&2
	exit 2
fi
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
SRC_DIR="$(cd "$1" && pwd)"
OUT="$2"
mkdir -p "$(dirname "$OUT")"
if [ ! -f "$SRC_DIR/vn_split.h" ]; then
	echo "missing $SRC_DIR/vn_split.h" >&2
	exit 1
fi
shopt -s nullglob
units=("$SRC_DIR"/vn_*.c)
if [ "${#units[@]}" -eq 0 ]; then
	echo "no split C units in $SRC_DIR" >&2
	exit 1
fi
TMP="$(mktemp -d "${TMPDIR:-/tmp}/vn0-cc-XXXXXX")"
trap 'rm -rf "$TMP"' EXIT
pids=()
objs=()
idx=0
for src in "${units[@]}"; do
	obj="$TMP/u_$idx.o"
	idx=$((idx + 1))
	objs+=("$obj")
	cc -O2 -std=gnu11 -w -I "$ROOT/runtime" -I "$SRC_DIR" \
		-c "$src" -o "$obj" &
	pids+=($!)
done
rtobj="$TMP/vn_rt.o"
cc -O2 -std=gnu11 -w -I "$ROOT/runtime" \
	-c "$ROOT/runtime/vn_rt.c" -o "$rtobj" &
pids+=($!)
status=0
for p in "${pids[@]}"; do
	wait "$p" || status=1
done
if [ "$status" -ne 0 ]; then
	echo "split C compilation failed" >&2
	exit 1
fi
cc -O2 -std=gnu11 -w "${objs[@]}" "$rtobj" -lm -o "$OUT"
