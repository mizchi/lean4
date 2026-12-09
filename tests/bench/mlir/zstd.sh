#!/usr/bin/env bash
# Builds the lean-zstd decoder with both backends and compares their compile and decoding times. Run
# `tests/bench/lean_zstd/run.sh` first; it fetches the decoder and prepares the inputs in its `WORK`.
# usage: zstd.sh [<lean prefix>]   (default build/release/stage2)
set -eu
HERE=$(cd "$(dirname "$0")" && pwd)
P=${1:-$HERE/../../../build/release/stage2}
Z=${ZSTD_WORK:-$HERE/../lean_zstd/work}
O=${WORK:-$HERE/work}/zstd
"$HERE/build.sh" "$P" "$O" "$Z/src" ZipCommon/Binary.lean ZipCommon/BitReader.lean \
  Zstd/Native/XxHash.lean Zstd/Native/Fse.lean Zstd/Native/Huffman.lean Zstd/Native/Sequence.lean \
  Zstd/Native/Frame.lean ZstdBench.lean
FILES=
for f in text binary; do for l in 1 3 15; do FILES="$FILES $Z/data/$f.l$l.zst"; done; done
# ZstdBench checks every decoded file against the original.
for b in c_gcc c_clang mlir; do
  # shellcheck disable=SC2086
  "$O/$b" 1 $FILES > /dev/null
done
python3 "$HERE/compile_time.py" "$P" "$O"
python3 "$HERE/runtime.py" 7 "gcc=$O/c_gcc 5$FILES" "clang=$O/c_clang 5$FILES" "mlir=$O/mlir 5$FILES"
