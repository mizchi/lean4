set -euo pipefail

rm -rf .lake
lake build

# The workers are compiled, but neither their boxed versions nor the variants that the interpreter
# calls in their place.
c=.lake/build/ir/UnboxedInterp/Lib.c
grep -q '^LEAN_EXPORT lean_struct_[a-z0-9_]* [a-z_]*_countdown___unboxed(' "$c" || {
  echo "no worker for countdown in $c"
  exit 1
}
if grep -E '___unboxed___boxed|_viaWrapper' "$c"; then
  echo "unexpected interpreter-only code in $c"
  exit 1
fi
