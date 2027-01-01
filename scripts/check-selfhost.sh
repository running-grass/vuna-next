#!/usr/bin/env bash
# Self-hosting check:
#  1. build seed1 from seed/c/vuna-seed.c
#  2. seed1 compiles compiler source -> seed2, check generated C fixed point
#  3. run the whole test suite with seed1 and seed2
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
"$ROOT/scripts/build-seed.sh"
SEED="$ROOT/seed/bin/vuna-seed"
TMP="$(mktemp -d "${TMPDIR:-/tmp}/vn0-selfhost-XXXXXX")"
trap 'rm -rf "$TMP"' EXIT
"$SEED" emit-c bootstrap/apps/Main.vuna --split 0 -o "$TMP/c1.c" \
  --root bootstrap --prelude prelude/Prelude.vuna
cc -O2 -std=gnu11 -w -I runtime \
  "$TMP/c1.c" runtime/vn_rt.c -o "$TMP/seed2" -lm
"$TMP/seed2" emit-c bootstrap/apps/Main.vuna --split 0 -o "$TMP/c2.c" \
  --root bootstrap --prelude prelude/Prelude.vuna
cmp "$TMP/c1.c" "$TMP/c2.c"
echo "self-compile C fixed point: ok"
"$TMP/seed2" build bootstrap/apps/Main.vuna -o "$TMP/seed_split" \
  --root bootstrap --prelude prelude/Prelude.vuna
"$TMP/seed_split" emit-c bootstrap/apps/Main.vuna \
  -o "$TMP/split2" --root bootstrap --prelude prelude/Prelude.vuna
for f in vn_split.h vn_0.c vn_1.c vn_2.c vn_3.c vn_4.c vn_5.c vn_6.c vn_7.c; do
  cmp "$TMP/seed_split.gen/$f" "$TMP/split2/$f"
done
echo "self-compile split C fixed point (default 8 groups): ok"
python3 tests/run.py --compiler "$SEED"
python3 tests/run.py --compiler "$TMP/seed2"
