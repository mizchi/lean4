#!/usr/bin/env bash
# Compiles Lean modules with the C backend and with `EmitMLIR.lean`, and links one executable per
# backend in <out dir>: `c_gcc` and `c_clang` from the C code, `mlir` from the MLIR. Stops if the C
# code that `EmitMLIR.lean` writes next to the MLIR differs from that of `lean -c`.
#
# usage: build.sh <lean prefix> <out dir> <source dir> <module file>...
set -eu
HERE=$(cd "$(dirname "$0")" && pwd)
P=$(cd "$1" && pwd)
mkdir -p "$2"
O=$(cd "$2" && pwd)
SRC=$(cd "$3" && pwd)
shift 3
MLIR_TRANSLATE=${MLIR_TRANSLATE:-mlir-translate}
# The flags `leanc` passes, as in `tests/bench/lean_zstd/run.sh`.
FL="-fstack-clash-protection -ffp-contract=off -fdata-sections -ffunction-sections -fPIC -fvisibility=hidden -DNDEBUG"
BCFL="-fstack-clash-protection -fdata-sections -ffunction-sections -fPIC"
LNK="-L$P/lib/lean -lleanshared -Wl,-rpath,$P/lib/lean -lgmp -luv -lm -lpthread"

# `lean.h` as bitcode in which the `static inline` functions are external inline definitions, so
# that `llvm-link` resolves the calls of the MLIR output to them.
if [ ! -f "$O/lean_h.bc" ]; then
  sed -e 's/static inline/inline/g' -e 's/#pragma once//' "$P/include/lean/lean.h" > "$O/lean_h.c"
  # shellcheck disable=SC2086
  clang -O3 -fgnu89-inline $FL -I"$P/include" -c "$O/lean_h.c" -emit-llvm -o "$O/lean_h.bc"
  llvm-dis "$O/lean_h.bc" -o "$O/lean_h.ll"
fi

OBJS_GCC= OBJS_CLANG= OBJS_MLIR=
for f in "$@"; do
  m=${f%.lean}
  n=${m//\//.}
  mkdir -p "$O/olean/$(dirname "$m")"
  (cd "$SRC" && LEAN_PATH="$O/olean:$P/lib/lean" "$P/bin/lean" -o "$O/olean/$m.olean" -c "$O/$n.ref.c" "$f")
  (cd "$SRC" && PATH="$P/bin:$PATH" LEAN_PATH="$O/olean:$P/lib/lean" \
    "$P/bin/lean" --run "$HERE/EmitMLIR.lean" "$n" "$f" "$O/$n.mlir" "$O/$n.c")
  cmp "$O/$n.ref.c" "$O/$n.c"
  # shellcheck disable=SC2086
  gcc -O3 $FL -I"$P/include" -c "$O/$n.c" -o "$O/$n.gcc.o"
  # shellcheck disable=SC2086
  clang -O3 $FL -I"$P/include" -c "$O/$n.c" -o "$O/$n.clang.o"
  "$MLIR_TRANSLATE" --mlir-to-llvmir "$O/$n.mlir" -o "$O/$n.ll"
  python3 "$HERE/check_sigs.py" "$O/$n.ll" "$O/lean_h.ll"
  llvm-link "$O/$n.ll" --only-needed --internalize "$O/lean_h.bc" -o "$O/$n.bc"
  # shellcheck disable=SC2086
  clang -O3 $BCFL -c "$O/$n.bc" -o "$O/$n.mlir.o"
  OBJS_GCC="$OBJS_GCC $O/$n.gcc.o"
  OBJS_CLANG="$OBJS_CLANG $O/$n.clang.o"
  OBJS_MLIR="$OBJS_MLIR $O/$n.mlir.o"
done
# shellcheck disable=SC2086
gcc -o "$O/c_gcc" $OBJS_GCC $LNK
# shellcheck disable=SC2086
clang -o "$O/c_clang" $OBJS_CLANG $LNK
# shellcheck disable=SC2086
clang -o "$O/mlir" $OBJS_MLIR $LNK
