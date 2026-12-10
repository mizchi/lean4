/-!
Tokens of processor features. A token proves that the processor that runs the program has the
feature: only the feature's `detect` makes one, after asking the processor. The operations that need
a feature take a token of it, and the compiler compiles every function that takes a token for its
feature (see the `target_feature` attribute), so that the operations in the function can use the
feature's instructions.
-/

namespace Simd

/-- Evidence that the processor has byte shuffles: SSSE3 on x86-64, always on AArch64. -/
@[target_feature x86 "ssse3"]
structure Shuffle : Prop where
  private mk ::

@[extern "lean_simd_has_shuffle"]
opaque hasShuffle (u : @& Unit) : Bool

/-- A `Shuffle` token if the processor has byte shuffles. -/
def Shuffle.detect : Option (PLift Shuffle) :=
  if hasShuffle () then some ⟨⟨⟩⟩ else none

/-- Evidence that the processor has AVX2 (and POPCNT, which every processor with AVX2 has). -/
@[target_feature x86 "avx2,popcnt"]
structure Avx2 : Prop where
  private mk ::

@[extern "lean_simd_has_avx2"]
opaque hasAvx2 (u : @& Unit) : Bool

/-- An `Avx2` token if the processor has AVX2. -/
def Avx2.detect : Option (PLift Avx2) :=
  if hasAvx2 () then some ⟨⟨⟩⟩ else none

attribute [extern_header "lean_simd.h"] hasShuffle hasAvx2

end Simd
