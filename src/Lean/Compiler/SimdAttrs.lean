/-
Copyright (c) 2026 mizchi. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: mizchi
-/
module

prelude
public import Lean.Compiler.LCNF.Util
public import Lean.Elab.InfoTree
import Lean.Compiler.ExternAttr
import Lean.Structure

public section

/-!
# Attributes for SIMD libraries

These attributes let a library define SIMD vector types and their operations, which the compiler
otherwise does not know: `simd_vector` represents a structure as a vector, `target_feature` marks
the tokens of processor features, `usize_index` declares the `USize` variants of accesses, and
`extern_header` names the C header that defines `extern` functions.
-/

namespace Lean.Compiler

/-- The size in bytes of a lane type of `simd_vector`. -/
private def laneBytes? : Name → Option Nat
  | `UInt8 | `Int8 => some 1
  | `UInt16 | `Int16 => some 2
  | `UInt32 | `Int32 | `Float32 => some 4
  | `UInt64 | `Int64 | `Float => some 8
  | _ => none

/-- The width in bits of `Vector τ n` if `τ` is a lane type and the width is 128 or 256. -/
private def vectorWidth? (type : Expr) : Option Nat := do
  let .app (.app (.const `Vector _) (.const lane [])) n := type | none
  let bits := 8 * (← laneBytes? lane) * (← n.nat? <|> n.rawNatLit?)
  guard (bits == 128 || bits == 256)
  return bits

/--
Represents the structure as a SIMD vector: the compiler passes its values in vector registers and
stores them unboxed in the scalar area of other constructors, rather than as constructor objects.

The structure must have no parameters and a single field of type `Vector τ n` of 128 or 256 bits,
where `τ` is a fixed-width integer or floating-point type. The compiler does not know the lanes, so
the constructor and the projection must be `@[extern]` functions, which convert from and to the
vector, as must be every operation on the type. Apply this attribute before `@[extern]`, which
compiles the constructor and the projection:
```
@[simd_vector]
structure U8x16 where
  ofVector ::
  toVector : Vector UInt8 16

attribute [extern "my_u8x16_of_vector"] U8x16.ofVector
attribute [extern "my_u8x16_to_vector"] U8x16.toVector
```
C sees a 128-bit vector as a `lean_v128` and a 256-bit one as a `lean_v256`, which `lean/simd.h`
defines with their boxing functions. The interpreter calls the native code of the `extern`
functions if the modules that define them are compiled and loaded, for instance with
`precompileModules := true` in the Lake configuration. Otherwise, it runs the definitions of the
functions whose types mention the type, which the compiler also compiles for this purpose, and
converts the vectors from and to their lanes itself in the constructor and the projection; it cannot
run `extern` functions without definitions, or with definitions that the compiler does not support.
-/
@[builtin_doc]
builtin_initialize simdVectorAttr : ParametricAttribute Nat ← registerParametricAttribute {
  name := `simd_vector
  descr := "represent a structure as a SIMD vector"
  getParam := fun declName stx => do
    Attribute.Builtin.ensureNoArgs stx
    let env ← getEnv
    let some (.inductInfo info) := env.find? declName
      | throwError "Invalid `simd_vector`: `{.ofConstName declName}` is not a structure"
    let some { fieldNames := #[field], .. } := getStructureInfo? env declName
      | throwError "Invalid `simd_vector`: `{.ofConstName declName}` is not a structure with a \
          single field"
    unless info.numParams == 0 && info.levelParams.isEmpty do
      throwError "Invalid `simd_vector`: `{.ofConstName declName}` has parameters"
    let [ctorName] := info.ctors | unreachable!
    let some (.ctorInfo ctor) := env.find? ctorName | unreachable!
    let .forallE _ fieldType _ _ := ctor.type | unreachable!
    let some width := vectorWidth? fieldType
      | throwError "Invalid `simd_vector`: the field of `{.ofConstName declName}` has type\
          {indentExpr fieldType}\nbut it must have a type `Vector τ n` of 128 or 256 bits, where \
          `τ` is a fixed-width integer or floating-point type"
    let some projName := getProjFnForField? env declName field | unreachable!
    for name in [ctorName, projName] do
      if isExtern env name then
        throwError "Invalid `simd_vector`: `{.ofConstName name}` already has `@[extern]`, which \
          compiled it for constructor objects of `{.ofConstName declName}`; apply `simd_vector` \
          first"
    return width
}

/-- A processor feature, see `target_feature`. -/
structure TargetFeature where
  /-- The architecture: `x86` or `aarch64`. -/
  arch : Name
  /-- The argument of the C attribute `target`, such as `"avx2,popcnt"`. -/
  features : String
  deriving Inhabited, BEq

private def isFeatureChar (c : Char) : Bool :=
  c.isAlphanum || c == ',' || c == '+' || c == '-' || c == '.' || c == '_' || c == '='

/--
Marks a type as a token of a processor feature: a value of the type proves that the processor that
runs the program has the feature, so the type must only have values that were made after asking the
processor, for instance by giving it a private constructor. The C backend compiles every function
that takes a token with the feature enabled on the token's architecture, `x86` or `aarch64`, which
lets the C compiler use the feature's instructions in the whole function and inline the operations
that need the feature into it. The features are those of the C attribute `target`:
```
@[target_feature x86 "avx2,popcnt"]
structure Avx2 : Prop where
  private mk ::
```
On other architectures, the token does not change how functions are compiled. The variants that the
compiler derives from a function and only calls where the function would run, such as its boxed
version, are compiled with the feature too, but the closed terms and lambdas lifted out of it are
not: the compiler shares them with other functions, and closed terms may be computed when the module
is initialized.
-/
@[builtin_doc]
builtin_initialize targetFeatureAttr : ParametricAttribute TargetFeature ←
  registerParametricAttribute {
    name := `target_feature
    descr := "token of a processor feature"
    getParam := fun declName stx => do
      let some (.inductInfo _) := (← getEnv).find? declName
        | throwError "Invalid `target_feature`: `{.ofConstName declName}` is not an inductive type"
      let arch := stx[1].getId
      unless arch == `x86 || arch == `aarch64 do
        throwErrorAt stx[1] "Invalid `target_feature`: unknown architecture `{arch}`, expected \
          `x86` or `aarch64`"
      let some features := stx[2].isStrLit? | throwErrorAt stx[2] "Expected a string literal"
      unless !features.isEmpty && features.all isFeatureChar do
        throwErrorAt stx[2] "Invalid `target_feature`: {features.quote} is not a list of processor \
          features, such as \"avx2,popcnt\""
      return { arch, features }
  }

private partial def eraseMData (e : Expr) : Expr :=
  e.replace fun | .mdata _ b => some (eraseMData b) | _ => none

/--
Whether `g`'s type is `f`'s with the `Nat` parameter at position `pos` replaced by a `USize` `i`,
which occurs as `i.toNat` in the following parameters and in the result type. The types must not
contain `mdata`, which `@&` parameters also leave in the types of terms over them.
-/
private partial def usizeIndexPos? (f g : Expr) (pos : Nat := 0) : Option Nat :=
  match f, g with
  | .forallE _ d₁ b₁ _, .forallE _ d₂ b₂ _ =>
    if d₁ == .const ``Nat [] && d₂ == .const ``USize [] then
      let b₁ := (b₁.liftLooseBVars 1 1).instantiate1 (mkApp (.const ``USize.toNat []) (.bvar 0))
      if b₁ == b₂ then some pos else none
    else if d₁ == d₂ then usizeIndexPos? b₁ b₂ (pos + 1)
    else none
  | _, _ => none

/--
`@[usize_index g]` on a function `f` declares `g` the variant of `f` that takes one of the `Nat`
arguments of `f`, an index, as a `USize` `i`, and computes `f` at `i.toNat`. Where `f` is applied to
an index that the compiler computes in machine words, such as `i.toNat + 16` for a `USize` `i`, it
calls `g` instead (see `compiler.narrowArrayIndex`). This is only correct if the other arguments of
every application of `f` imply that the index is smaller than `USize.size`, for instance because
they prove that it is in bounds of an array, and if `g` agrees with `f`, which the attribute does
not check: it only checks that the type of `g` is that of `f` with a `USize` index, which occurs as
`i.toNat` in the following parameters and in the result type.
```
@[extern "my_load"]
def load (d : @& ByteArray) (i : @& Nat) (h : i + 16 ≤ d.size) : U8x16 := ...

@[extern "my_uload"]
def uload (d : @& ByteArray) (i : USize) (h : i.toNat + 16 ≤ d.size) : U8x16 := load d i.toNat h

attribute [usize_index uload] load
```
-/
@[builtin_doc]
builtin_initialize usizeIndexAttr : ParametricAttribute (Name × Nat) ←
  registerParametricAttribute {
    name := `usize_index
    descr := "variant of a function that takes an index as a USize"
    getParam := fun declName stx => do
      let decl ← getConstInfo declName
      let variantStx ← Attribute.Builtin.getIdent stx
      let variant ← withoutExporting <| Elab.realizeGlobalConstNoOverloadWithInfo variantStx
      let variantVal ← getConstVal variant
      unless decl.levelParams.length == variantVal.levelParams.length do
        throwError "Invalid `usize_index`: `{.ofConstName variant}` and `{.ofConstName declName}` \
          have different numbers of universe level parameters"
      let variantType ←
        Core.instantiateTypeLevelParams variantVal (decl.levelParams.map mkLevelParam)
      let some pos := usizeIndexPos? (eraseMData decl.type) (eraseMData variantType)
        | throwError "Invalid `usize_index`: the type of `{.ofConstName variant}` must be that of \
            `{.ofConstName declName}` with a `Nat` parameter replaced by a `USize` `i`, which \
            occurs as `i.toNat` in the following parameters and in the result type, but it is\
            {indentExpr variantType}"
      return (variant, pos)
  }

private def isHeaderChar (c : Char) : Bool :=
  c.isAlphanum || c == '_' || c == '-' || c == '+' || c == '.' || c == '/'

/--
`@[extern_header "h"]` on an `@[extern]` function makes the C files that call the function include
`<h>`. This lets a library define its `extern` functions as `static inline` functions in a header,
which the C compiler can inline into the callers. The C compiler must find the header, through
`moreLeancArgs := #["-I", ...]` in the Lake configuration of every package whose modules call the
functions, for instance. The path must be relative.
-/
@[builtin_doc]
builtin_initialize externHeaderAttr : ParametricAttribute String ←
  registerParametricAttribute {
    name := `extern_header
    descr := "C header that defines an extern function"
    getParam := fun declName stx => do
      unless isExtern (← getEnv) declName do
        throwError "Invalid `extern_header`: `{.ofConstName declName}` does not have `@[extern]`"
      let some header := stx[1].isStrLit? | throwErrorAt stx[1] "Expected a string literal"
      unless !header.isEmpty && !header.startsWith "/" && header.all isHeaderChar do
        throwErrorAt stx[1] "Invalid `extern_header`: {header.quote} is not a relative path"
      return header
  }

/-- The width in bits, 128 or 256, of the SIMD vectors that represent the type `declName`. -/
def getSimdVectorWidth? (env : Environment) (declName : Name) : Option Nat :=
  simdVectorAttr.getParam? env declName

/-- Whether `declName` is a `simd_vector` type. -/
def isSimdVectorType (env : Environment) (declName : Name) : Bool :=
  (getSimdVectorWidth? env declName).isSome

/-- Whether `type` is a `simd_vector` type. -/
def isSimdVectorTypeExpr (env : Environment) (type : Expr) : Bool :=
  match type with
  | .const name [] => isSimdVectorType env name
  | _ => false

/-- The processor feature of which `declName` is a token, see `target_feature`. -/
def getTargetFeature? (env : Environment) (declName : Name) : Option TargetFeature :=
  targetFeatureAttr.getParam? env declName

/-- The `usize_index` variant of `declName` and the position of its index. -/
def getUSizeIndexVariant? (env : Environment) (declName : Name) : Option (Name × Nat) :=
  usizeIndexAttr.getParam? env declName

/-- The C header that defines the `extern` function `declName`, see `extern_header`. -/
def getExternHeader? (env : Environment) (declName : Name) : Option String :=
  externHeaderAttr.getParam? env declName

/--
Whether the runtime represents the values of type `declName` itself, rather than by constructor
objects of the type: the types of `LCNF.builtinRuntimeTypes` and the `simd_vector` types.
-/
def LCNF.hasBuiltinRepr (env : Environment) (declName : Name) : Bool :=
  isRuntimeBuiltinType declName || isSimdVectorType env declName

end Lean.Compiler
