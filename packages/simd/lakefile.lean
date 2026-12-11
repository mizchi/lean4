import Lake
open Lake DSL

/-
The modules that call the operations include `include/lean_simd.h`, so the C compiler needs this
directory, and so do the C compilers of the packages that call the operations.
-/
package simd where
  moreLeancArgs := #["-I", (__dir__ / "include").toString]

-- Lets the interpreter call the native code of the operations, for instance in `#eval`, rather
-- than run their definitions, and detect processor features.
@[default_target]
lean_lib Simd where
  precompileModules := true

lean_lib SimdTest

lean_exe simd_test where
  root := `Test

lean_exe simd_bench where
  root := `Bench
