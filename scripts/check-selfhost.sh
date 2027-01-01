#!/usr/bin/env bash
# B1 self-hosting check:
#  1. build seed1 from seed/c/vuna-seed.c
#  2. seed1 compiles bootstrap source -> seed2, C fixed point with seed1's C
#  3. run the whole B0 test suite with seed1 and seed2
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
"$ROOT/scripts/build-seed.sh"
SEED="$ROOT/seed/bin/vuna-seed"
TMP="$(mktemp -d "${TMPDIR:-/tmp}/vn0-selfhost-XXXXXX")"
trap 'rm -rf "$TMP"' EXIT
"$SEED" emit-c bootstrap/apps/Main.vuna -o "$TMP/c1.c" \
  --root bootstrap --prelude prelude/Prelude.vuna
cc -O2 -std=gnu11 -w -I stage0/runtime \
  "$TMP/c1.c" stage0/runtime/vn_rt.c -o "$TMP/seed2"
"$TMP/seed2" emit-c bootstrap/apps/Main.vuna -o "$TMP/c2.c" \
  --root bootstrap --prelude prelude/Prelude.vuna
cmp "$TMP/c1.c" "$TMP/c2.c"
echo "self-compile C fixed point: ok"
python3 tests/run.py --compiler "$SEED"
python3 tests/run.py --compiler "$TMP/seed2"
