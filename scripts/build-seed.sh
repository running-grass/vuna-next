#!/usr/bin/env bash
# Build the bootstrap seed compiler from committed 8-group split C in seed/c.
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
mkdir -p seed/bin
"$ROOT/scripts/compile-split-c.sh" "$ROOT/seed/c" "$ROOT/seed/bin/vuna-seed"
echo "built seed/bin/vuna-seed"
