#!/usr/bin/env bash
# Builds `Smoke.lean` with both backends and checks that the executables print the same and exit with
# the same code.
# usage: smoke.sh [<lean prefix>]   (default build/release/stage2)
set -eu
HERE=$(cd "$(dirname "$0")" && pwd)
P=${1:-$HERE/../../../build/release/stage2}
O=${WORK:-$HERE/work}/smoke
"$HERE/build.sh" "$P" "$O" "$HERE" Smoke.lean
for b in c_gcc c_clang mlir; do
  code=0
  "$O/$b" a "b c" > "$O/$b.out" || code=$?
  echo "exit code $code" >> "$O/$b.out"
done
cmp "$O/c_gcc.out" "$O/mlir.out"
cmp "$O/c_clang.out" "$O/mlir.out"
echo "smoke test passed"
