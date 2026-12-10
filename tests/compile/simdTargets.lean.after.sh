# The functions that `simdTargets.lean.c` compiles for processor features, with their attributes.
actual=$(grep -oE '(LEAN_TARGET_[A-Z0-9]+\("[^"]*"\) )+[^(]*\(' simdTargets.lean.c |
  sed -E 's/^((LEAN_TARGET_[A-Z0-9]+\("[^"]*"\) )+).*[ *]([A-Za-z0-9_]+)\($/\1\3/' | sort -u)
expected='LEAN_TARGET_X86("avx2,popcnt") l_adders
LEAN_TARGET_X86("avx2,popcnt") l_adders___redArg
LEAN_TARGET_X86("avx2,popcnt") l_withToken
LEAN_TARGET_X86("avx2,popcnt") l_withToken___boxed
LEAN_TARGET_X86("avx2,popcnt") l_withToken___redArg
LEAN_TARGET_X86("avx2,popcnt") l_withToken___redArg___boxed
LEAN_TARGET_X86("avx2,popcnt,ssse3") LEAN_TARGET_AARCH64("+sve") l_withTokens
LEAN_TARGET_X86("avx2,popcnt,ssse3") LEAN_TARGET_AARCH64("+sve") l_withTokens___boxed
LEAN_TARGET_X86("avx2,popcnt,ssse3") LEAN_TARGET_AARCH64("+sve") l_withTokens___redArg
LEAN_TARGET_X86("avx2,popcnt,ssse3") LEAN_TARGET_AARCH64("+sve") l_withTokens___redArg___boxed'
if [[ "$actual" != "$expected" ]]; then
  echo "unexpected functions with target attributes:"
  echo "$actual"
  exit 1
fi
