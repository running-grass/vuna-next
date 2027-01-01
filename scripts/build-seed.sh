#!/usr/bin/env bash
# Build the bootstrap seed compiler from committed generated C.
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
mkdir -p seed/bin
cc -O2 -std=gnu11 -w -I stage0/runtime \
  seed/c/vuna-seed.c stage0/runtime/vn_rt.c \
  -o seed/bin/vuna-seed
echo "built seed/bin/vuna-seed"
