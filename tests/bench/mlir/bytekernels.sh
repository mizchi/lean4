#!/usr/bin/env bash
# Builds `tests/compile_bench/bytekernels.lean` with both backends, checks the output of each build
# against the expected one, and compares their compile and run times.
# usage: bytekernels.sh [<lean prefix>]   (default build/release/stage2)
set -eu
HERE=$(cd "$(dirname "$0")" && pwd)
P=${1:-$HERE/../../../build/release/stage2}
O=${WORK:-$HERE/work}/bytekernels
B=$HERE/../../compile_bench
"$HERE/build.sh" "$P" "$O" "$B" bytekernels.lean
for b in c_gcc c_clang mlir; do
  "$O/$b" 1 | sed -E 's/^(measurement: [a-z0-9_]+) .*/\1 .../' | cmp - "$B/bytekernels.lean.out.expected"
done
python3 "$HERE/compile_time.py" "$P" "$O"
python3 "$HERE/runtime.py" 7 "gcc=$O/c_gcc 25" "clang=$O/c_clang 25" "mlir=$O/mlir 25"
