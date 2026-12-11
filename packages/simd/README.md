# simd

Safe SIMD vectors for Lean, after Rust's `safe_arch` and `fearless_simd`: vector types whose
operations are specified by ordinary Lean definitions and implemented by C functions with SSE2,
AVX2 or NEON, processor feature tokens that make the dispatch on the processor safe, and kernels
that are proved equal to their specifications.

The package needs a Lean toolchain with the compiler attributes below. It lives in this repository
until such a toolchain is released, and is built and tested by `tests/pkg/simd` with the stage1
toolchain.

## Contents

* `Simd/Lanes.lean`: the specifications, lane-wise operations on vectors of any width, and their
  lemmas.
* `Simd/Features.lean`: the tokens `Shuffle` (SSSE3 on x86-64) and `Avx2`, which only `detect`
  makes, after asking the processor.
* `Simd/U8x16.lean` and `Simd/U8x32.lean`: 16 and 32 bytes in a 128-bit and a 256-bit vector, with
  their operations and lemmas. Loads take a proof that they are in bounds.
* `Simd/Kernels.lean`: `count`, `xorBytes` and `lookup` on byte arrays, which dispatch on the
  processor's features and are proved equal to their specifications.
* `include/lean_simd.h`: the C implementations of the operations.
* `Test.lean` (`lake exe simd_test`): tests the C functions and the kernels against their
  specifications.
* `Bench.lean` (`lake exe simd_bench`): measures the versions of the kernels.

## The compiler attributes

The package only uses these attributes of the compiler, so a library like it needs no other change
to the compiler:

* `@[simd_vector]` represents a structure with a single field of type `Vector τ n` of 128 or 256
  bits as a SIMD vector (`lean_v128` or `lean_v256` in C, see `lean/simd.h`): the compiler passes it
  in registers and stores it unboxed in constructors. Its constructor, projection and operations
  must be `@[extern]` functions, and the attribute must precede their `@[extern]`.
* `@[target_feature x86 "avx2,popcnt"]` marks a type as a token of a processor feature. The C
  backend compiles every function that takes a token, and its boxed and arity-reduced variants, for
  the feature, so that the C compiler can use its instructions and inline the operations that need
  it.
* `@[usize_index uload]` on `load` lets the compiler call `uload` with a `USize` index where it
  computes the index of `load` in machine words, as in loops over arrays.
* `@[extern_header "lean_simd.h"]` makes the C files that call an `extern` function include the
  header that defines it, so that the operations can be `static inline` functions that the C
  compiler inlines into their callers.

## Using the package

A package that calls the operations must let the C compiler find `lean_simd.h`:

```lean
require simd from git "..."

package my_package where
  moreLeancArgs := #["-I", "<path of simd>/include"]
```

The library sets `precompileModules := true`, so that the interpreter calls the native code of its
operations, for instance in `#eval` and in the modules of other packages while they are built.
Without that, the interpreter runs the definitions of the operations, which is slower, and cannot
detect processor features, as the detection has no definition.
