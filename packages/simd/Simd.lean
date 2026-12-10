import Simd.Lanes
import Simd.Features
import Simd.U8x16
import Simd.U8x32
import Simd.Kernels

/-!
Safe SIMD in Lean, after Rust's `safe_arch` and `fearless_simd`.

* `Simd.U8x16` and `Simd.U8x32` hold 16 and 32 bytes in a 128-bit and a 256-bit vector, which the
  compiler passes in vector registers (see the `simd_vector` attribute). Their operations are C
  functions of `lean_simd.h`, which use SSE2 or NEON.
* Each operation is specified by a lane-wise Lean definition in `Simd.Lanes`, for vectors of any
  width, and implemented by an `@[extern]` C function. `Test.lean` tests the C functions against
  their specifications.
* Loads take a proof that they are in bounds, so they need no check at run time.
* Operations that need a processor feature take a token of it, which only the feature's `detect`
  makes, after asking the processor (see `Simd.Features`).
* The kernels of `Simd.Kernels` are proved equal to their specifications, so the result of a
  dispatch on the processor's features does not depend on the processor.
-/
