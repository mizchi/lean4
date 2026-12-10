import Lake
open Lake DSL

/-- The package that this one uses, relative to this one. -/
def simdDir : System.FilePath := ".." / ".." / ".." / "packages" / "simd"

package simd_user where
  -- The modules that call the operations of `simd` include its header.
  moreLeancArgs := #["-I", (__dir__ / simdDir / "include").toString]

require simd from simdDir

@[default_target]
lean_exe simd_user where
  root := `Main

/-- Interprets code with vectors when it is built. -/
lean_lib Interp
