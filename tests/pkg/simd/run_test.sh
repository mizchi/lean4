rm -rf .lake
lake build
.lake/build/bin/simd_user
lake build Interp
# The tests of the package itself.
lake -d ../../../packages/simd build simd_test
../../../packages/simd/.lake/build/bin/simd_test
