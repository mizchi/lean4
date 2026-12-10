# The functions that `simdTargets.lean.c` compiles for a processor feature.
actual=$(grep -oE 'LEAN_SIMD_TARGET_[A-Z0-9]+ [^(]*\(' simdTargets.lean.c |
  sed -E 's/^(LEAN_SIMD_TARGET_[A-Z0-9]+) .*[ *]([A-Za-z0-9_]+)\($/\1 \2/' | sort -u)
expected='LEAN_SIMD_TARGET_AVX2 l_adders
LEAN_SIMD_TARGET_AVX2 l_adders___redArg
LEAN_SIMD_TARGET_AVX2 l_withToken
LEAN_SIMD_TARGET_AVX2 l_withToken___boxed
LEAN_SIMD_TARGET_AVX2 l_withToken___redArg
LEAN_SIMD_TARGET_AVX2 l_withToken___redArg___boxed'
if [[ "$actual" != "$expected" ]]; then
  echo "unexpected functions with target macros:"
  echo "$actual"
  exit 1
fi
