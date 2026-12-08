#!/usr/bin/env bash
# Benchmarks the pure-Lean Zstandard decoder of kim-em/lean-zstd as compiled by each given Lean
# installation, e.g. `run.sh build/release/stage1 build/release/stage2`, and libzstd if available.
set -eu
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/../../.." && pwd)
WORK=${WORK:-$HERE/work}
ITERS=${ITERS:-5}
CC=${CC:-cc}
ZSTD_REPO=https://github.com/kim-em/lean-zstd
ZSTD_REV=99b25136005120468733b863283b321cecfb351b
ZIP_COMMON_REPO=https://github.com/kim-em/lean-zip-common
ZIP_COMMON_REV=a9ffa91f53ff542c3ce96619d7b455d676e8ebc9
MODS="ZipCommon/Binary ZipCommon/BitReader Zstd/Native/XxHash Zstd/Native/Fse Zstd/Native/Huffman
  Zstd/Native/Sequence Zstd/Native/Frame ZstdBench"

if [ $# -eq 0 ]; then
  echo "usage: $0 <lean prefix>..." >&2
  exit 1
fi

fetch() { # <url> <rev> <dir>
  [ -d "$3" ] || git clone -q "$1" "$3"
  git -C "$3" checkout -q "$2"
}
mkdir -p "$WORK"
fetch "$ZSTD_REPO" "$ZSTD_REV" "$WORK/lean-zstd"
fetch "$ZIP_COMMON_REPO" "$ZIP_COMMON_REV" "$WORK/lean-zip-common"

SRC=$WORK/src
mkdir -p "$SRC/ZipCommon" "$SRC/Zstd/Native"
cp "$WORK"/lean-zip-common/ZipCommon/Binary.lean "$WORK"/lean-zip-common/ZipCommon/BitReader.lean \
  "$SRC/ZipCommon/"
cp "$WORK"/lean-zstd/Zstd/Native/*.lean "$SRC/Zstd/Native/"
cp "$HERE/ZstdBench.lean" "$SRC/"
# Zstandard checksums are the low 32 bits of XXH64 (RFC 8878 §3.1.1); upstream takes the high ones.
XXH=$SRC/Zstd/Native/XxHash.lean
sed 's/(xxHash64 data 0 >>> 32).toUInt32/(xxHash64 data 0).toUInt32/' "$XXH" > "$XXH.new"
mv "$XXH.new" "$XXH"
grep -q '(xxHash64 data 0).toUInt32' "$XXH"

# Levels 19 and above produce streams that this decoder does not decode correctly.
DATA=$WORK/data
FILES=
for f in text binary; do for l in 1 3 15; do FILES="$FILES $DATA/$f.l$l.zst"; done; done
if [ ! -f "$DATA/binary.l15.zst" ]; then
  mkdir -p "$DATA"
  find "$ROOT/src/Init" -name '*.lean' | LC_ALL=C sort | xargs cat 2>/dev/null | head -c 2097152 > "$DATA/text" || true
  find "$1/lib/lean/Init" -name '*.olean' | LC_ALL=C sort | xargs cat 2>/dev/null | head -c 4194304 \
    > "$DATA/binary" || true
  for f in text binary; do for l in 1 3 15; do
    cp "$DATA/$f" "$DATA/$f.l$l"
    zstd -q -f -"$l" "$DATA/$f.l$l" -o "$DATA/$f.l$l.zst"
  done; done
fi

i=0
for P in "$@"; do
  P=$(cd "$P" && pwd)
  O=$WORK/out/$i
  mkdir -p "$O"
  OBJS=
  for m in $MODS; do
    mkdir -p "$O/olean/$(dirname "$m")" "$O/c/$(dirname "$m")"
    (cd "$SRC" && LEAN_PATH="$O/olean:$P/lib/lean" "$P/bin/lean" -o "$O/olean/$m.olean" \
      -c "$O/c/$m.c" "$m.lean")
    "$CC" -O3 -DNDEBUG -fPIC -fvisibility=hidden -I"$P/include" -c "$O/c/$m.c" -o "$O/c/$m.o"
    OBJS="$OBJS $O/c/$m.o"
  done
  # shellcheck disable=SC2086
  "$CC" -o "$O/zstdbench" $OBJS -L"$P/lib/lean" -lleanshared -Wl,-rpath,"$P/lib/lean" -lgmp -luv \
    -lm -lpthread
  echo "== $P"
  # shellcheck disable=SC2086
  "$O/zstdbench" "$ITERS" $FILES
  i=$((i + 1))
done

if "$CC" -O2 -o "$WORK/cref" "$HERE/cref.c" -lzstd 2>/dev/null; then
  echo "== libzstd"
  # shellcheck disable=SC2086
  "$WORK/cref" "$ITERS" $FILES
fi
