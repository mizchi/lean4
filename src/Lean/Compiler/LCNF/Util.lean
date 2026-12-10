/-
Copyright (c) 2022 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Init.Data.FloatArray.Basic
public import Lean.CoreM
public import Lean.Util.Recognizers

public section

namespace Lean.Compiler.LCNF
/--
Return `true` if `mdata` should be preserved.
Right now, we don't preserve any `MData`, but this may
change in the future when we add support for debugging information
-/
def isCompilerRelevantMData (_mdata : MData) : Bool :=
  false

/--
Return `true` if `e` is a `lcCast` application.
-/
def isLcCast? (e : Expr) : Option Expr :=
  if e.isAppOfArity ``lcCast 3 then
    some e.appArg!
  else
    none

def getCtorArity? (declName : Name) : CoreM (Option Nat) := do
  let .ctorInfo val ← getConstInfo declName | return none
  return val.numParams + val.numFields

/--
The types represented by 128-bit SIMD vectors. They are defined, together with their operations,
by the prototype in `tests/compile_bench/simd.lean`, as the core library is compiled by stage0,
which does not know this representation. The C implementations of the operations are in
`lean/simd.h`.
-/
def vec128Types : Array Name := #[`Simd.U8x16]

/-- Whether `type` is one of `vec128Types`. -/
def isVec128Type (type : Expr) : Bool :=
  match type with
  | .const name [] => vec128Types.contains name
  | _ => false

/--
List of types that have builtin runtime support
-/
def builtinRuntimeTypes : Array Name := #[
  ``String,
  ``UInt8, ``UInt16, ``UInt32, ``UInt64, ``USize,
  ``Float, ``Float32,
  ``Thunk, ``Task,
  ``Array, ``ByteArray, ``FloatArray,
  ``Nat, ``Int
] ++ vec128Types

private def builtinRuntimeTypeSet : Std.HashSet Name :=
  .ofList builtinRuntimeTypes.toList

/--
Return `true` iff `declName` is the name of a type with builtin support in the runtime.
-/
def isRuntimeBuiltinType (declName : Name) : Bool :=
  builtinRuntimeTypeSet.contains declName

/--
Return `true` iff `declName` allocates an empty array. The compiler does not share the results of
separate applications: such arrays are usually filled in place, and the first push onto a shared one
copies it, so sharing them saves nothing.
-/
def isEmptyArrayAlloc (declName : Name) : Bool :=
  declName == ``Array.mkEmpty || declName == ``Array.emptyWithCapacity ||
    declName == ``ByteArray.emptyWithCapacity || declName == ``FloatArray.emptyWithCapacity

end Lean.Compiler.LCNF
