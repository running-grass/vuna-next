#!/usr/bin/env bash
# Self-hosting check:
#  1. build seed1 from committed 8-group split C in seed/c
#  2. seed1 emits split C for compiler source; compile to seed2; check the
#     committed anchor and seed1/seed2 split C fixed point
#  3. check single-file C emission fixed point
#  4. run the whole test suite with seed1 and seed2
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
"$ROOT/scripts/build-seed.sh"
SEED="$ROOT/seed/bin/vuna-seed"
TMP="$(mktemp -d "${TMPDIR:-/tmp}/vn0-selfhost-XXXXXX")"
trap 'rm -rf "$TMP"' EXIT
"$SEED" emit-c packages/compiler/apps/Main.vuna --split 8 -o "$TMP/split1" \
	--root packages/compiler --prelude prelude/Prelude.vuna
for f in "$TMP/split1"/vn_*; do
	base="$(basename "$f")"
	cmp "$f" "seed/c/$base"
done
"$ROOT/scripts/compile-split-c.sh" "$TMP/split1" "$TMP/seed2"
"$TMP/seed2" emit-c packages/compiler/apps/Main.vuna --split 8 -o "$TMP/split2" \
	--root packages/compiler --prelude prelude/Prelude.vuna
for f in "$TMP/split1"/vn_*; do
	base="$(basename "$f")"
	cmp "$f" "$TMP/split2/$base"
done
echo "self-compile split C fixed point (8 groups): ok"
"$SEED" emit-c packages/compiler/apps/Main.vuna --split 0 -o "$TMP/c1.c" \
	--root packages/compiler --prelude prelude/Prelude.vuna
"$TMP/seed2" emit-c packages/compiler/apps/Main.vuna --split 0 -o "$TMP/c2.c" \
	--root packages/compiler --prelude prelude/Prelude.vuna
cmp "$TMP/c1.c" "$TMP/c2.c"
echo "self-compile C fixed point (single-file emission): ok"
python3 tests/run.py --compiler "$SEED"
python3 tests/run.py --compiler "$TMP/seed2"
