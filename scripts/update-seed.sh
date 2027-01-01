#!/usr/bin/env bash
# Regenerate seed/c/vuna-seed.c using the current seed compiler and check
# self-hosting fixed point on generated C.
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
"$ROOT/scripts/build-seed.sh"
SEED="$ROOT/seed/bin/vuna-seed"
TMP="$(mktemp -d "${TMPDIR:-/tmp}/vn0-seed-XXXXXX")"
trap 'rm -rf "$TMP"' EXIT
"$SEED" emit-c bootstrap/apps/Main.vuna -o "$TMP/seed1.c" \
  --root bootstrap --prelude prelude/Prelude.vuna
cc -O2 -std=gnu11 -w -I stage0/runtime \
  "$TMP/seed1.c" stage0/runtime/vn_rt.c -o "$TMP/seed2"
"$TMP/seed2" emit-c bootstrap/apps/Main.vuna -o "$TMP/seed2.c" \
  --root bootstrap --prelude prelude/Prelude.vuna
if ! cmp -s "$TMP/seed1.c" "$TMP/seed2.c"; then
  echo "self-host generated C fixed point failed" >&2
  exit 1
fi
cp "$TMP/seed1.c" seed/c/vuna-seed.c
echo "seed/c/vuna-seed.c updated (C fixed point ok)"
