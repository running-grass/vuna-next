#!/usr/bin/env bash
# Regenerate seed/c/vuna-seed.c using the current compiler source and check
# self-hosting fixed point on generated C.
#
# A two-stage bootstrap is used so that codegen changes (e.g. reachability
# pruning) are reflected in the committed seed as well: the current seed
# compiles the source into a temporary stage compiler, then that stage
# compiler generates seed1.c and the fixed point is checked against seed2.
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
"$ROOT/scripts/build-seed.sh"
SEED="$ROOT/seed/bin/vuna-seed"
TMP="$(mktemp -d "${TMPDIR:-/tmp}/vn0-seed-XXXXXX")"
trap 'rm -rf "$TMP"' EXIT
"$SEED" emit-c bootstrap/apps/Main.vuna --split 0 -o "$TMP/stage.c" \
  --root bootstrap --prelude prelude/Prelude.vuna
cc -O2 -std=gnu11 -w -I runtime \
  "$TMP/stage.c" runtime/vn_rt.c -o "$TMP/stage" -lm
"$TMP/stage" emit-c bootstrap/apps/Main.vuna --split 0 -o "$TMP/seed1.c" \
  --root bootstrap --prelude prelude/Prelude.vuna
cc -O2 -std=gnu11 -w -I runtime \
  "$TMP/seed1.c" runtime/vn_rt.c -o "$TMP/seed2" -lm
"$TMP/seed2" emit-c bootstrap/apps/Main.vuna --split 0 -o "$TMP/seed2.c" \
  --root bootstrap --prelude prelude/Prelude.vuna
if ! cmp -s "$TMP/seed1.c" "$TMP/seed2.c"; then
  echo "self-host generated C fixed point failed" >&2
  exit 1
fi
cp "$TMP/seed1.c" seed/c/vuna-seed.c
echo "seed/c/vuna-seed.c updated (C fixed point ok)"
