/-
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Henrik Böving, Cameron Zwarich
-/
module

prelude
import Lean.Compiler.LCNF.ToImpureType
import Lean.Compiler.ExportAttr
public import Lean.Compiler.LCNF.PassManager
import Lean.Compiler.LCNF.PhaseExt
import Lean.Compiler.LCNF.BaseTypes
import Lean.Compiler.LCNF.MonoTypes
import Lean.Compiler.LCNF.Util
import Lean.Compiler.SimdAttrs
import Init.Data.Format.Macro

namespace Lean.Compiler.LCNF

open ImpureType

/--
Marks an extern definition to be guaranteed to always return tagged values.
This information is used to optimize reference counting in the compiler.
-/
@[builtin_doc]
builtin_initialize taggedReturnAttr : TagAttribute ←
  registerTagAttribute `tagged_return "mark extern definition to always return tagged values"

/--
A structure that a function returns as an unboxed `struct` from its worker `f._unboxed`. The
function itself becomes a wrapper that boxes the worker's result. Fields that are themselves such
structures are flattened into the `struct` as well, so the `struct` holds the leaves of a tree of
constructors.

A value of a type with several constructors is returned as a `struct` holding a tag and the leaves
of each constructor, where constructors share the fields of the `struct` that they do not both use.
The fields that the constructor of the value does not use hold `box(0)` or zero.
-/
structure StructRet where
  /-- The constructor, or the type if it has several constructors. -/
  ctorName : Name
  numParams : Nat
  /-- The mono types of the constructor fields. -/
  fieldTypes : Array Expr
  /-- For each constructor field that is a leaf, its index in `type`. -/
  fieldIdx : Array (Option Nat)
  /-- For each constructor field that is flattened, its layout. -/
  nested : Array (Option StructRet)
  /-- The `struct` type of the whole tree. -/
  type : Expr
  /-- For a constructor of a type with several constructors, the index of the tag in `type` and the
  index of the constructor. -/
  tag? : Option (Nat × Nat) := none
  /-- For a type with several constructors, the layouts of its constructors. -/
  alts : Array StructRet := #[]

instance : Inhabited StructRet :=
  ⟨{ ctorName := .anonymous, numParams := 0, fieldTypes := #[], fieldIdx := #[], nested := #[],
     type := default }⟩

def StructRet.isSum (st : StructRet) : Bool :=
  !st.alts.isEmpty

def mkUnboxedName (declName : Name) : Name :=
  .str declName "_unboxed"

def StructRet.ctorInfo (st : StructRet) : CtorInfo :=
  { name := st.ctorName, cidx := 0, size := st.type.structFields.size, usize := 0, ssize := 0 }

/-- The constructor and its parameter count and field types if `type` can be part of a `struct`. -/
def structCtorOfType? (type : Expr) : CoreM (Option (Name × Nat × Array Expr)) := do
  let .const typeName _ := type.getAppFn | return none
  if hasBuiltinRepr (← getEnv) typeName then return none
  let some (.inductInfo { ctors := [ctorName], numIndices := 0, isRec := false, numParams, .. }) :=
    (← getEnv).find? typeName | return none
  if (← hasTrivialImpureStructure? typeName).isSome then return none
  unless (← nameToImpureType typeName) == ImpureType.object do return none
  let args := type.getAppArgs
  unless args.size == numParams do return none
  -- The field types can mention private types of another module.
  try
    let ctorType ← getOtherDeclBaseType ctorName []
    return some (ctorName, numParams, ← (getParamTypes (← instantiateForall ctorType args)).mapM toMonoType)
  catch _ => return none

mutual

/--
Lays out the fields of `type` as leaves after `tys`, flattening fields that are structures whose
type constructor is not in `avoid` if `flatten` is set. Returns `none` if `type` cannot be part of a
`struct`.
-/
partial def structNodeOfType? (type : Expr) (flatten : Bool) (avoid : Array Name) (tys : Array Expr)
    (fuel : Nat := 4) : CoreM (Option (StructRet × Array Expr)) := do
  let some (ctorName, numParams, fieldTypes) ← structCtorOfType? type | return none
  structNodeOfFields ctorName numParams fieldTypes flatten avoid tys fuel

/-- Lays out the fields `fieldTypes` of the constructor `ctorName` like `structNodeOfType?`. -/
partial def structNodeOfFields (ctorName : Name) (numParams : Nat) (fieldTypes : Array Expr)
    (flatten : Bool) (avoid : Array Name) (tys : Array Expr) (fuel : Nat) :
    CoreM (Option (StructRet × Array Expr)) := do
  let mut tys := tys
  let mut fieldIdx := #[]
  let mut nested := #[]
  for fieldType in fieldTypes do
    let ty ← toImpureType fieldType
    if ty.isErased || ty.isVoid then
      fieldIdx := fieldIdx.push none
      nested := nested.push none
      continue
    if flatten && fuel > 0 && !fieldType.getAppFn.constName?.any avoid.contains then
      if let some (sub, tys') ← structNodeOfType? fieldType flatten avoid tys (fuel - 1) then
        fieldIdx := fieldIdx.push none
        nested := nested.push (some sub)
        tys := tys'
        continue
    fieldIdx := fieldIdx.push (some tys.size)
    nested := nested.push none
    tys := tys.push ty
  return some ({ ctorName, numParams, fieldTypes, fieldIdx, nested, type := default }, tys)

end

partial def StructRet.setType (st : StructRet) (type : Expr) : StructRet :=
  { st with type, nested := st.nested.map (·.map (·.setType type)), alts := st.alts.map (·.setType type) }

partial def StructRet.mapIdx (st : StructRet) (f : Nat → Nat) : StructRet :=
  { st with
    fieldIdx := st.fieldIdx.map (·.map f)
    nested := st.nested.map (·.map (·.mapIdx f))
    tag? := st.tag?.map fun (i, cidx) => (f i, cidx)
    alts := st.alts.map (·.mapIdx f) }

/-- Whether `st` lays out a field that is a structure as the leaves of that structure. -/
partial def StructRet.flattens (st : StructRet) : Bool :=
  st.nested.any (·.isSome) || st.alts.any (·.flattens)

/--
Whether `a` and `b` lay out values the same way. Layouts of different trees can have the same
`struct` type because the constructors of a type with several constructors share fields.
-/
partial def StructRet.sameLayout (a b : StructRet) : Bool :=
  a.ctorName == b.ctorName && a.type == b.type && a.fieldIdx == b.fieldIdx && a.tag? == b.tag? &&
    a.nested.size == b.nested.size && a.alts.size == b.alts.size &&
    (a.nested.zip b.nested).all (fun
      | (some x, some y) => x.sameLayout y
      | (none, none) => true
      | _ => false) &&
    (a.alts.zip b.alts).all fun (x, y) => x.sameLayout y

/--
The type constructor of `type` and its constructors with their parameter counts and field types if
values of `type` can be returned as a `struct` holding a tag and the fields of the constructors.
-/
def sumCtorsOfType? (type : Expr) : CoreM (Option (Name × Array (Name × Nat × Array Expr))) := do
  let .const typeName _ := type.getAppFn | return none
  if hasBuiltinRepr (← getEnv) typeName || typeName == ``EStateM.Result then
    return none
  let some (.inductInfo { ctors, numIndices := 0, isRec := false, numParams, .. }) :=
    (← getEnv).find? typeName | return none
  unless 2 ≤ ctors.length && ctors.length ≤ 256 do return none
  let impureType ← nameToImpureType typeName
  unless impureType == ImpureType.object || impureType == ImpureType.tobject do return none
  let args := type.getAppArgs
  unless args.size == numParams do return none
  try
    let ctors ← ctors.toArray.mapM fun ctorName => do
      let ctorType ← getOtherDeclBaseType ctorName []
      return (ctorName, numParams,
        ← (getParamTypes (← instantiateForall ctorType args)).mapM toMonoType)
    return some (typeName, ctors)
  catch _ => return none

/-- The size in bytes of a scalar type, or zero for other types. -/
def scalarSize (type : Expr) : Nat :=
  match type with
  | ImpureType.uint8 => 1
  | ImpureType.uint16 => 2
  | ImpureType.uint32 => 4
  | ImpureType.uint64 | ImpureType.usize | ImpureType.float => 8
  | ImpureType.float32 => 4
  | ImpureType.vec128 => 16
  | ImpureType.vec256 => 32
  | _ => 0

/--
Lays out the values of `type`, which has several constructors, as a `struct` of at most eight
fields if a constructor has a scalar leaf or two leaves. A field holds a leaf of each constructor
that uses it, so object fields are `tobject` unless every constructor stores an `object` there.
Object fields come first and scalars are ordered by decreasing size, so that small results fit into
two registers.
-/
def sumRetOfType? (type : Expr) (flatten : Bool) (avoid : Array Name) : CoreM (Option StructRet) := do
  let some (typeName, ctors) ← sumCtorsOfType? type | return none
  -- The types of the fields after the tag, and the number of constructors using each.
  let mut slots : Array (Expr × Nat) := #[]
  let mut alts := #[]
  let mut saves := false
  for (ctorName, numParams, fieldTypes) in ctors do
    let some (alt, tys) ← structNodeOfFields ctorName numParams fieldTypes flatten avoid #[] 4
      | return none
    -- Unlike other values, the result of an `EST` action is allocated by every call returning a
    -- value.
    saves := saves || tys.size ≥ 2 || tys.any (·.isScalar) ||
      ctorName == ``EST.Out.ok && !tys.isEmpty
    let mut used : Array Bool := .replicate slots.size false
    let mut map := #[]
    for ty in tys do
      -- Unused scalar fields are set to zero, which needs a literal.
      if ty == ImpureType.float || ty == ImpureType.float32 || ty == ImpureType.vec128 ||
          ty == ImpureType.vec256 then
        return none
      let fits (j : Nat) := !used[j]! &&
        if ty.isScalar then slots[j]!.1 == ty else !slots[j]!.1.isScalar
      if let some j := (List.range slots.size).find? fits then
        let (slotTy, n) := slots[j]!
        slots := slots.set! j (if slotTy == ty then slotTy else ImpureType.tobject, n + 1)
        used := used.set! j true
        map := map.push j
      else
        map := map.push slots.size
        slots := slots.push (if ty.isScalar || ty == ImpureType.object then ty else ImpureType.tobject, 1)
        used := used.push true
    alts := alts.push (alt.mapIdx (map[·]!))
  -- Like for structures, unboxing a single object field does not pay for the wrapper.
  unless saves do return none
  let tys := slots.map fun (ty, n) => if !ty.isScalar && n < ctors.size then ImpureType.tobject else ty
  let tagIdx := tys.size
  let tys := tys.push ImpureType.uint8
  unless tys.size ≤ 8 do return none
  -- `order[i]` is the index in `tys` of the `i`-th field of the `struct`.
  let mut order : Array Nat := #[]
  for size in [0, 8, 4, 2, 1] do
    for h : i in 0...tys.size do
      if scalarSize tys[i] == size then
        order := order.push i
  let mut pos := Array.replicate tys.size 0
  for h : i in 0...order.size do
    pos := pos.set! order[i] i
  let st : StructRet :=
    { ctorName := typeName, numParams := 0, fieldTypes := #[], fieldIdx := #[], nested := #[]
      type := default
      alts := alts.zipIdx.map fun (alt, cidx) =>
        ({ alt with tag? := some (tagIdx, cidx) } : StructRet).mapIdx (pos[·]!) }
  return some (st.setType (ImpureType.struct (order.map (tys[·]!))))

/--
Returns the unboxed representation of the mono type `type` if it is a structure with between two
and eight relevant leaves, one of which is a scalar, or a type with several constructors laid out by
`sumRetOfType?`. Structures of the same type constructor as one of `paramTypes`, the parameter types
of the function returning `type`, are kept boxed: the function can reuse the memory of such a
parameter for the result, and such a value is often passed through to the next call. Unless
`flatten` is set, all fields that are structures are kept boxed.
-/
def structRetOfType? (type : Expr) (paramTypes : Array Expr) (flatten := true) :
    CoreM (Option StructRet) := do
  let avoid := paramTypes.filterMap (·.getAppFn.constName?)
  if type.getAppFn.constName?.any avoid.contains then return none
  let ok (tys : Array Expr) := 2 ≤ tys.size && tys.size ≤ 8 && tys.any (·.isScalar)
  if flatten then
    if let some (st, tys) ← structNodeOfType? type (flatten := true) avoid #[] then
      if ok tys then return some (st.setType (ImpureType.struct tys))
  if let some (st, tys) ← structNodeOfType? type (flatten := false) avoid #[] then
    if ok tys then return some (st.setType (ImpureType.struct tys))
  if flatten then
    if let some st ← sumRetOfType? type (flatten := true) avoid then return some st
  sumRetOfType? type (flatten := false) avoid

/-- Uses of the variables of a declaration that decide whether a structure needs to be boxed. -/
structure UseInfo where
  /-- Variables used other than as a projection or `cases` discriminant or as a returned value. -/
  escaping : FVarIdHashSet := {}
  returned : FVarIdHashSet := {}
  /-- Variables that are projected from or used as a `cases` discriminant. -/
  destructed : FVarIdHashSet := {}
  /-- The variables bound to the fields of a variable by projections and `cases`. -/
  children : Std.HashMap FVarId (Array (Nat × FVarId)) := {}
  /-- The number of occurrences of each variable. -/
  numUses : Std.HashMap FVarId Nat := {}
  /-- Applications of constants, such as constructors and functions. -/
  ctors : Std.HashMap FVarId (Name × Array (Arg .pure)) := {}

partial def collectUseInfo (code : Code .pure) (info : UseInfo := {}) : UseInfo :=
  match code with
  | .let decl k =>
    let info := match decl.value with
      | .proj _ i x =>
        let info := addChild (use info x) x i decl.fvarId
        { info with destructed := info.destructed.insert x }
      | .const n _ args =>
        let info := addArgs info args
        { info with ctors := info.ctors.insert decl.fvarId (n, args) }
      | .fvar f args => addArgs (escape info f) args
      | .lit .. | .erased => info
    collectUseInfo k info
  | .jp decl k | .fun decl k _ => collectUseInfo k (collectUseInfo decl.value info)
  | .jmp _ args => addArgs info args
  | .cases c =>
    let info := use info c.discr
    let info := { info with destructed := info.destructed.insert c.discr }
    let info := match c.alts with
      | #[.alt _ ps _] => ps.zipIdx.foldl (init := info) fun info (p, i) => addChild info c.discr i p.fvarId
      | _ => info
    c.alts.foldl (init := info) fun info alt => collectUseInfo alt.getCode info
  | .return x =>
    let info := use info x
    { info with returned := info.returned.insert x }
  | .unreach .. => info
where
  -- Each update below must leave `info` unshared, or the sets and maps are copied.
  use (info : UseInfo) (x : FVarId) : UseInfo :=
    { info with numUses := info.numUses.alter x fun n? => some (n?.getD 0 + 1) }
  escape (info : UseInfo) (x : FVarId) : UseInfo :=
    let info := use info x
    { info with escaping := info.escaping.insert x }
  addChild (info : UseInfo) (x : FVarId) (i : Nat) (y : FVarId) : UseInfo :=
    { info with children := info.children.alter x fun cs? => some ((cs?.getD #[]).push (i, y)) }
  addArgs (info : UseInfo) (args : Array (Arg .pure)) : UseInfo :=
    args.foldl (init := info) fun info arg =>
      match arg with
      | .fvar x => escape info x
      | .erased | .type .. => info

structure BuilderState where
  /--
  We keep around a substitution here because we run a second trivial structure elimination when
  converting to impure. This elimination is aware of the fact that `ST.Internal.Void` is irrelevant
  while the first one in isn't because we are still pure. However, impure does not allow us to have
  bindings of the form `let x := y` which might occur when for example projecting out of a trivial
  structure where previously a binding would've been `let x := proj y i` and now becomes
  `let x := y`. For this reason we carry around these kinds of bindings in this substitution and
  apply it whenever we access an fvar in the conversion.
  -/
  subst : LCNF.FVarSubst .pure := {}
  /--
  For each join point, tracks which parameters are computationally relevant (i.e. not void or erased).
  -/
  jpParamMask : Std.HashMap FVarId (Array Bool) := {}
  /-- The declarations of the current batch that get a worker, with their arity. -/
  workers : Std.HashMap Name (StructRet × Nat) := {}
  uses : UseInfo := {}
  /-- The structure returned unboxed by the worker being lowered. -/
  retStruct? : Option StructRet := none
  /-- Whether calls are lowered to the wrappers even where a worker could be called. -/
  callWrappers : Bool := false
  /--
  Results of worker calls, which are `struct` values, and the variables bound to their flattened
  fields, which are not bound in the impure code. Maps each to its `struct` variable and layout.
  -/
  structResults : Std.HashMap FVarId (FVarId × StructRet) := {}
  /--
  Constructor applications that are only returned by the worker, possibly as flattened fields of
  each other, with their layouts.
  -/
  virtualCtors : Std.HashMap FVarId StructRet := {}
  /-- The leaves of the lowered `virtualCtors`, with their indices in the `struct`. -/
  retCtors : Std.HashMap FVarId (Array (Nat × Arg .impure)) := {}

abbrev ToImpureM := StateRefT BuilderState CompilerM

instance : MonadFVarSubst ToImpureM .pure true where
  getSubst := return (← get).subst

instance : MonadFVarSubstState ToImpureM .pure where
  modifySubst f := modify fun s => { s with subst := f s.subst }

def Param.toImpure (p : Param .pure) : ToImpureM (Param .impure) := do
  let type ← toImpureType p.type
  if type.isVoid || type.isErased then
    addSubst p.fvarId .erased

  let p := { p with type }
  modifyLCtx fun lctx => lctx.addParam p
  return p

/-- Declares the first `depth` spill objects of the constructor object `base`. -/
def lowerSpillObjs (base : FVarId) (depth : Nat) : CompilerM (Array (LetDecl .impure)) := do
  let mut decls := #[]
  let mut curr := base
  for _ in 0...depth do
    let decl ← mkLetDecl (← mkFreshBinderName `_spill) ImpureType.object (.oproj spillLinkIdx curr)
    decls := decls.push decl
    curr := decl.fvarId
  return decls

/--
Moves the arguments that do not fit into a constructor object of `ctorName` into spill objects.
Returns their declarations, innermost first, and the arguments of the constructor object.
-/
def mkSpillObjs (ctorName : Name) (objArgs : Array (Arg .impure)) :
    CompilerM (Array (LetDecl .impure) × Array (Arg .impure)) := do
  let mut decls := #[]
  let mut args := objArgs
  for d in (List.range (numSpillObjs objArgs.size)).reverse do
    let start := (d + 1) * spillLinkIdx
    let spillArgs := args.extract start args.size
    let decl ← mkLetDecl (← mkFreshBinderName `_spill) ImpureType.object
      (.ctor (spillCtorInfo ctorName spillArgs.size) spillArgs)
    decls := decls.push decl
    args := (args.extract 0 start).push (.fvar decl.fvarId)
  return (decls, args)

def attachLetDecls (decls : Array (LetDecl .impure)) (code : Code .impure) : Code .impure :=
  decls.foldr (init := code) fun decl code => .let decl code

/-- `spills` are the declarations from `lowerSpillObjs` reaching at least `field.spillDepth`. -/
def lowerProj (base : FVarId) (spills : Array (LetDecl .impure)) (ctorInfo : CtorInfo)
    (field : CtorFieldInfo) : LetValue .impure × Expr :=
  match field with
  | .object i irType => ⟨.oproj i base, irType⟩
  | .spilled depth i irType => ⟨.oproj i spills[depth - 1]!.fvarId, irType⟩
  | .usize i => ⟨.uproj i base, ImpureType.usize⟩
  | .scalar _ offset irType => ⟨.sproj (ctorInfo.size + ctorInfo.usize) offset base, irType⟩
  | .erased => ⟨.erased, ImpureType.erased⟩
  | .void => ⟨.erased, ImpureType.void⟩

def Arg.toImpure (arg : Arg .pure) : ToImpureM (Arg .impure) := do
  let arg ← normArg arg
  match arg with
  | .fvar fvarId => return .fvar fvarId
  | .erased | .type .. => return .erased

public def lowerResultType (type : Expr) (arity : Nat) : CoreM Expr :=
  toImpureType (resultTypeForArity type arity)
where resultTypeForArity (type : Lean.Expr) (arity : Nat) : Expr :=
  if arity == 0 then
    type
  else
    match type with
    | .forallE _ _ b _ => resultTypeForArity b (arity - 1)
    | .const ``lcErased _ => mkConst ``lcErased
    | _ => panic! "invalid arity"

/--
Returns the structure returned by the worker of `declName` from an earlier batch, if it has one, and
its arity. `resultType` is the mono type of the result of a call to `declName`. A worker keeps the
structures nested in its result boxed only if that changes its `struct` type.
-/
def getOtherStructWorker? (declName : Name) (resultType : Expr) :
    CoreM (Option (StructRet × Nat)) := do
  let some sig ← getImpureSignature? (mkUnboxedName declName) | return none
  let paramTypes? ← do
    if let some decl ← getMonoDecl? declName then
      pure (some (decl.params.map (·.type)))
    else
      try pure (some ((getParamTypes (← getOtherDeclMonoType declName)).extract 0 sig.params.size))
      catch _ => pure none
  let some paramTypes := paramTypes? | return none
  let some st ← structRetOfType? resultType paramTypes | return none
  if st.type == sig.type then return some (st, sig.params.size)
  let some st ← structRetOfType? resultType paramTypes (flatten := false) | return none
  if st.type == sig.type then return some (st, sig.params.size)
  return none

/--
Returns the structure returned by the worker of `declName`, if it has one, and its arity.
`resultType` is the mono type of the result of a call to `declName`.
-/
def getStructWorker? (declName : Name) (resultType : Expr) : ToImpureM (Option (StructRet × Nat)) := do
  let s ← get
  if s.callWrappers then return none
  if let some w := s.workers[declName]? then return some w
  getOtherStructWorker? declName resultType

/-- Whether the result `x` of a call returning `st` can stay an unboxed `struct`. -/
def isStructUse (x : FVarId) (st : StructRet) : ToImpureM Bool := do
  let s ← get
  if s.uses.escaping.contains x then return false
  if s.uses.returned.contains x then
    return s.retStruct?.any (·.sameLayout st)
  return true

/--
Whether the variable `y` bound to a flattened field of a `struct` is only destructed, so that it
does not need to be materialized as a constructor object.
-/
def isViewUse (y : FVarId) : ToImpureM Bool := do
  let uses := (← get).uses
  return !uses.escaping.contains y && !uses.returned.contains y

/--
Marks `x` and the constructor applications that are only used as its flattened fields as virtual
if `x` is a constructor application laid out as `st`.
-/
partial def markVirtualCtors (uses : UseInfo) (x : FVarId) (st : StructRet)
    (acc : Std.HashMap FVarId StructRet) : Std.HashMap FVarId StructRet := Id.run do
  let some (n, args) := uses.ctors[x]? | return acc
  let st := st.alts.find? (·.ctorName == n) |>.getD st
  unless n == st.ctorName && args.size == st.numParams + st.fieldIdx.size
      && !uses.destructed.contains x do
    return acc
  let mut acc := acc.insert x st
  for h : i in 0...st.nested.size do
    if let (some sub, .fvar a) := (st.nested[i], args[st.numParams + i]!) then
      if uses.numUses.getD a 0 == 1 then
        acc := markVirtualCtors uses a sub acc
  return acc

/-- The tag of a constructor of a type with several constructors laid out as `st`, if it is one. -/
def mkTagLeaf (st : StructRet) : CompilerM (Array (LetDecl .impure) × Array (Nat × Arg .impure)) := do
  let some (idx, cidx) := st.tag? | return (#[], #[])
  let decl ← mkLetDecl `_t ImpureType.uint8 (.lit (.uint8 cidx.toUInt8))
  return (#[decl], #[(idx, .fvar decl.fvarId)])

/-- Projects the leaves of the constructor object `x` laid out as `st`. -/
partial def projectLeaves (x : FVarId) (st : StructRet) :
    CompilerM (Array (LetDecl .impure) × Array (Nat × Arg .impure)) := do
  let ⟨ctorInfo, fields⟩ ← getCtorLayout st.ctorName
  let spills ← lowerSpillObjs x (fields.foldl (max · ·.spillDepth) 0)
  let (tagDecls, tagLeaves) ← mkTagLeaf st
  let mut decls := spills ++ tagDecls
  let mut leaves := tagLeaves
  for field in fields, idx? in st.fieldIdx, sub? in st.nested do
    if let some idx := idx? then
      let ⟨value, type⟩ := lowerProj x spills ctorInfo field
      let decl ← mkLetDecl `_f type value
      decls := decls.push decl
      leaves := leaves.push (idx, .fvar decl.fvarId)
    else if let some sub := sub? then
      let ⟨value, type⟩ := lowerProj x spills ctorInfo field
      let decl ← mkLetDecl `_n type value
      let (subDecls, subLeaves) ← projectLeaves decl.fvarId sub
      decls := decls.push decl ++ subDecls
      leaves := leaves ++ subLeaves
  return (decls, leaves)

/-- Returns the `struct` of type `st.type` holding `leaves`. The other fields are `box(0)` or zero. -/
def mkStructReturn (st : StructRet) (leaves : Array (Nat × Arg .impure)) : CompilerM (Code .impure) := do
  let tys := st.type.structFields
  let mut args? : Array (Option (Arg .impure)) := .replicate tys.size none
  for (idx, arg) in leaves do
    args? := args?.set! idx (some arg)
  let mut decls := #[]
  let mut args := #[]
  for arg? in args?, ty in tys do
    if let some arg := arg? then
      args := args.push arg
    else if ty.isScalar then
      let decl ← mkLetDecl `_z ty (.lit (.impureTypeScalarNumLit ty 0))
      decls := decls.push decl
      args := args.push (.fvar decl.fvarId)
    else
      args := args.push .erased
  let decl ← mkLetDecl `_s st.type (.ctor st.ctorInfo args)
  return attachLetDecls decls (.let decl (.return decl.fvarId))

/-- The constructor of `x` if `x` is a closed term of this module that is a constructor application. -/
def closedTermCtor? (x : FVarId) : CompilerM (Option Name) := do
  let some decl ← findLetDecl? (pu := .pure) x | return none
  let .const c _ #[] := decl.value | return none
  let some decl ← getLocalImpureDecl? c | return none
  let .code code := decl.value | return none
  return go code
where
  go : Code .impure → Option Name
    | .let decl (.return y) => if let .ctor info _ := decl.value then
        if y == decl.fvarId then some info.name else none
      else none
    | .let _ k | .inc (k := k) .. => go k
    | _ => none

/-- Returns `x` from the worker returning `st`. -/
def lowerStructReturn (st : StructRet) (x : FVarId) : ToImpureM (Code .impure) := do
  let .fvar x ← normFVar x | return .unreach st.type
  if let some leaves := (← get).retCtors[x]? then
    mkStructReturn st leaves
  else if (← get).structResults.contains x then
    return .return x
  else if st.isSum then
    if let some n ← closedTermCtor? x then
      if let some alt := st.alts.find? (·.ctorName == n) then
        let (decls, leaves) ← projectLeaves x alt
        return attachLetDecls decls (← mkStructReturn st leaves)
    let alts ← st.alts.mapM fun alt => do
      let ⟨ctorInfo, _⟩ ← getCtorLayout alt.ctorName
      let (decls, leaves) ← projectLeaves x alt
      return .ctorAlt ctorInfo (attachLetDecls decls (← mkStructReturn st leaves))
    let typeName := (← nameToImpureType st.ctorName).getAppFn.constName!
    return .cases ⟨typeName, st.type, x, alts⟩
  else
    let (decls, leaves) ← projectLeaves x st
    return attachLetDecls decls (← mkStructReturn st leaves)

/-- Binds `fvarId` to the constructor application `ctorVal irArgs`, followed by `k`. -/
partial def lowerCtorAs (fvarId : FVarId) (binderName : Name) (ctorVal : ConstructorVal)
    (irArgs : Array (Arg .impure)) (k : ToImpureM (Code .impure)) : ToImpureM (Code .impure) := do
  let name := ctorVal.name
  let type ← nameToImpureType ctorVal.induct
  if type.isScalar then
    let decl := ⟨fvarId, binderName, type, .lit (.impureTypeScalarNumLit type ctorVal.cidx)⟩
    modifyLCtx fun lctx => lctx.addLetDecl decl
    return .let decl (← k)

  let ⟨ctorInfo, fields⟩ ← getCtorLayout name
  let irArgs := irArgs.extract (start := ctorVal.numParams)
  if irArgs.size != fields.size then
    -- An overapplied constructor arises from compiler
    -- transformations on unreachable code
    return .unreach (ImpureType.tobject) -- TODO: need a more precise type for this

  let objArgs : Array (Arg .impure) ← do
    let mut result : Array (Arg .impure) := #[]
    for h : i in *...fields.size do
      match fields[i] with
      | .object .. | .spilled .. =>
        result := result.push irArgs[i]!
      | .usize .. | .scalar .. | .erased | .void => pure ()
    pure result
  let (spills, objArgs) ← mkSpillObjs name objArgs
  let rec lowerNonObjectFields : ToImpureM (Code .impure) :=
    let rec loop (i : Nat) : ToImpureM (Code .impure) := do
      match irArgs[i]? with
      | some (.fvar arg) =>
        match fields[i]! with
        | .usize usizeIdx =>
          let k ← loop (i + 1)
          return .uset fvarId usizeIdx arg k
        | .scalar _ offset argType =>
          let k ← loop (i + 1)
          return .sset fvarId (ctorInfo.size + ctorInfo.usize) offset arg argType k
        | .object .. | .spilled .. | .erased | .void => loop (i + 1)
      | some .erased => loop (i + 1)
      | none => k
    loop 0
  let decl := ⟨fvarId, binderName, ctorInfo.type, .ctor ctorInfo objArgs⟩
  modifyLCtx fun lctx => lctx.addLetDecl decl
  return attachLetDecls spills (.let decl (← lowerNonObjectFields))

/--
Binds `y` to a constructor object holding the flattened fields of the `struct` `s` laid out as
`st`, followed by `k`.
-/
partial def materializeStruct (y : FVarId) (binderName : Name) (s : FVarId) (st : StructRet)
    (k : ToImpureM (Code .impure)) : ToImpureM (Code .impure) := do
  let ctorVal ← getConstInfoCtor st.ctorName
  go ctorVal 0 (.replicate st.numParams .erased)
where
  go (ctorVal : ConstructorVal) (i : Nat) (args : Array (Arg .impure)) : ToImpureM (Code .impure) := do
    if h : i < st.fieldIdx.size then
      match st.fieldIdx[i], st.nested[i]! with
      | some idx, _ =>
        let decl ← mkLetDecl `_f st.type.structFields[idx]! (.oproj idx s)
        return .let decl (← go ctorVal (i + 1) (args.push (.fvar decl.fvarId)))
      | none, some sub =>
        let z ← mkFreshFVarId
        materializeStruct z `_n s sub (go ctorVal (i + 1) (args.push (.fvar z)))
      | none, none => go ctorVal (i + 1) (args.push .erased)
    else
      lowerCtorAs y binderName ctorVal args k

def litValueImpureType (v : LCNF.LitValue) : Expr :=
  match v with
  | .nat n =>
    if Nat.isPossibleRef n then ImpureType.tobject else ImpureType.tagged
  | .str .. => ImpureType.object
  | .uint8 .. => ImpureType.uint8
  | .uint16 .. => ImpureType.uint16
  | .uint32 .. => ImpureType.uint32
  | .uint64 .. => ImpureType.uint64
  | .usize .. => ImpureType.usize

mutual

partial def lowerLet (decl : LetDecl .pure) (k : Code .pure) : ToImpureM (Code .impure) := do
  let value ← normLetValue decl.value
  match value with
  | .lit litValue =>
    let type := litValueImpureType litValue
    let decl := ⟨decl.fvarId, decl.binderName, type, .lit litValue⟩
    continueLet decl
  | .proj typeName i fvarId =>
    if let some (s, st) := (← get).structResults[fvarId]? then
      match st.fieldIdx[i]!, st.nested[i]! with
      | some idx, _ =>
        continueLet ⟨decl.fvarId, decl.binderName, st.type.structFields[idx]!, .oproj idx s⟩
      | none, some sub =>
        if (← isViewUse decl.fvarId) then
          modify fun b => { b with structResults := b.structResults.insert decl.fvarId (s, sub) }
          k.toImpure
        else
          materializeStruct decl.fvarId decl.binderName s sub k.toImpure
      | none, none => continueErased decl.fvarId
    else if let some info ← hasTrivialImpureStructure? typeName then
      if info.fieldIdx == i then
        addSubst decl.fvarId (.fvar fvarId)
      else
        addSubst decl.fvarId .erased
      k.toImpure
    else
      match (← normFVar fvarId) with
      | .fvar fvarId =>
        let some (.inductInfo { ctors := [ctorName], .. }) := (← Lean.getEnv).find? typeName
          | panic! "projection of non-structure type"
        let ⟨ctorInfo, fields⟩ ← getCtorLayout ctorName
        let spills ← lowerSpillObjs fvarId fields[i]!.spillDepth
        let ⟨result, type⟩ := lowerProj fvarId spills ctorInfo fields[i]!
        match result with
        | .erased => continueErased decl.fvarId
        | _ => return attachLetDecls spills (← continueLet ⟨decl.fvarId, decl.binderName, type, result⟩)
      | .erased =>
        addSubst decl.fvarId .erased
        k.toImpure
  | .const name _ args =>
    let irArgs ← args.mapM (·.toImpure)
    if let some (st, arity) ← getStructWorker? name decl.type then
      if irArgs.size == arity && (← isStructUse decl.fvarId st) then
        modify fun s => { s with structResults := s.structResults.insert decl.fvarId (decl.fvarId, st) }
        return (← continueLet ⟨decl.fvarId, decl.binderName, st.type, .fap (mkUnboxedName name) irArgs⟩)
    if let some sig ← getImpureSignature? name then
      return (← mkApplication name sig.params.size irArgs)
    if let some decl ← getMonoDecl? name then
      return (← mkApplication name decl.params.size irArgs)

    let env ← Lean.getEnv
    match env.find? name with
    | some (.ctorInfo ctorVal) =>
      if isSimdVectorType env ctorVal.induct then
        throwError "The constructor `{.ofConstName name}` of the SIMD vector type \
          `{.ofConstName ctorVal.induct}` must have `@[extern]`"
      if let some info ← hasTrivialImpureStructure? ctorVal.induct then
        let arg := args[info.numParams + info.fieldIdx]!
        LCNF.addSubst decl.fvarId arg
        k.toImpure
      else if let some st := (← get).virtualCtors[decl.fvarId]? then
        let (tagDecls, tagLeaves) ← mkTagLeaf st
        let mut decls := tagDecls
        let mut leaves := tagLeaves
        for h : i in 0...st.fieldIdx.size do
          let arg := irArgs[st.numParams + i]!
          if let some idx := st.fieldIdx[i] then
            leaves := leaves.push (idx, arg)
          else if let some sub := st.nested[i]! then
            let .fvar a := arg | throwError "ToImpure: erased flattened field"
            if let some subLeaves := (← get).retCtors[a]? then
              leaves := leaves ++ subLeaves
            else
              let (subDecls, subLeaves) ← projectLeaves a sub
              decls := decls ++ subDecls
              leaves := leaves ++ subLeaves
        modify fun s => { s with retCtors := s.retCtors.insert decl.fvarId leaves }
        return attachLetDecls decls (← k.toImpure)
      else
        lowerCtor ctorVal irArgs
    | some (.defnInfo ..) | some (.opaqueInfo ..) => mkFap name irArgs
    | some (.axiomInfo ..) | .some (.quotInfo ..) | .some (.inductInfo ..) | .some (.thmInfo ..) =>
      -- Should have been caught by `ToLCNF`
      throwError f!"ToImpure: unexpected use of noncomputable declaration `{name}`; please report this issue"
    | some (.recInfo ..) =>
      throwError f!"code generator does not support recursor `{name}` yet, consider using 'match ... with' and/or structural recursion"
    | none => panic! "reference to unbound name"
  | .fvar fvarId irArgs =>
    let irArgs ← irArgs.mapM (·.toImpure)
    let type := (← toImpureType decl.type).boxed
    let decl := ⟨decl.fvarId, decl.binderName, type, .fvar fvarId irArgs⟩
    continueLet decl
  | .erased =>
    continueErased decl.fvarId
where
  lowerCtor (ctorVal : ConstructorVal) (irArgs : Array (Arg .impure)) : ToImpureM (Code .impure) :=
    lowerCtorAs decl.fvarId decl.binderName ctorVal irArgs k.toImpure

  continueLet (decl : LetDecl .impure) : ToImpureM (Code .impure) := do
    modifyLCtx fun lctx => lctx.addLetDecl decl
    let k ← k.toImpure
    return .let decl k

  continueErased (fvarId : FVarId) : ToImpureM (Code .impure) := do
    addSubst fvarId .erased
    k.toImpure

  mkFap (name : Name) (args : Array (Arg .impure)) : ToImpureM (Code .impure) := do
    continueLet ⟨decl.fvarId, decl.binderName, ← toImpureType decl.type, .fap name args⟩

  mkPap (name : Name) (args : Array (Arg .impure)) : ToImpureM (Code .impure) := do
    continueLet ⟨decl.fvarId, decl.binderName, ImpureType.object, .pap name args⟩

  mkOverApplication (name : Name) (numParams : Nat) (args : Array (Arg .impure)) :
      ToImpureM (Code .impure) := do
    let type := (← toImpureType decl.type).boxed
    let firstArgs := args.extract 0 numParams
    let restArgs := args.extract numParams args.size
    let auxDecl ← mkLetDecl (.str decl.binderName "overap") ImpureType.object (.fap name firstArgs)
    let resDecl := ⟨decl.fvarId, decl.binderName, type, .fvar auxDecl.fvarId restArgs⟩
    modifyLCtx fun lctx => lctx.addLetDecl resDecl
    return .let auxDecl (.let resDecl (← k.toImpure))

  mkApplication (name : Name) (numParams : Nat) (args : Array (Arg .impure)) :
      ToImpureM (Code .impure) := do
    let numArgs := args.size
    if numArgs < numParams then
      mkPap name args
    else if numArgs == numParams then
      mkFap name args
    else
      mkOverApplication name numParams args

partial def Code.toImpure (c : Code .pure) : ToImpureM (Code .impure) := do
  match c with
  | .let decl k => lowerLet decl k
  | .jp decl k =>
    let params ← decl.params.mapM (·.toImpure)
    let keepMask := params.map fun p => !(p.type.isVoid || p.type.isErased)
    modify fun s => { s with jpParamMask := s.jpParamMask.insert decl.fvarId keepMask }
    let filteredParams := (params.zip keepMask).foldl (init := #[]) fun acc (p, keep) =>
      if keep then acc.push p else acc
    let value ← decl.value.toImpure
    let k ← k.toImpure
    let type ← lowerResultType decl.type params.size
    let decl := ⟨decl.fvarId, decl.binderName, filteredParams, type, value⟩
    modifyLCtx fun lctx => lctx.addFunDecl decl
    return .jp decl k
  | .jmp fvarId args =>
    let keepMask := (← get).jpParamMask[fvarId]!
    let filteredArgs ← (args.zip keepMask).foldlM (init := #[]) fun acc (a, keep) => do
      if keep then return acc.push (← a.toImpure) else return acc
    return .jmp fvarId filteredArgs
  | .cases c =>
    if let some (s, st) := (← get).structResults[c.discr]? then
      match c.alts with
      | #[.default k] => k.toImpure
      | #[.alt _ params k] =>
        if st.isSum then lowerSumCases s st c else lowerStructFields s st params k
      | _ =>
        if st.isSum then lowerSumCases s st c else panic! "invalid cases on a structure"
    else if let some info ← hasTrivialImpureStructure? c.typeName then
      assert! c.alts.size == 1
      let .alt ctorName ps k := c.alts[0]! | unreachable!
      assert! ctorName == info.ctorName
      assert! info.fieldIdx < ps.size
      for idx in 0...ps.size do
        let p := ps[idx]!
        if idx == info.fieldIdx then
          addSubst p.fvarId (.fvar c.discr)
        else
          addSubst p.fvarId .erased
      k.toImpure
    else
      -- `casesOn` for inductive predicates should have already been expanded.
      withNormFVarResult (← normFVar c.discr) fun discr => do
        let resultType ← toImpureType c.resultType
        let alts ← c.alts.mapM (·.toImpure discr)
        return .cases ⟨(← nameToImpureType c.typeName).getAppFn.constName!, resultType, discr, alts⟩
  | .return fvarId =>
    if let some st := (← get).retStruct? then
      lowerStructReturn st fvarId
    else
      withNormFVarResult (← normFVar fvarId) fun fvarId => do
        return .return fvarId
  | .unreach type => return .unreach (← toImpureType type)
  | .fun .. => panic! "all local functions should be λ-lifted"

/-- Binds `params` to the fields of the `struct` `s` laid out as `st`, followed by `k`. -/
partial def lowerStructFields (s : FVarId) (st : StructRet) (params : Array (Param .pure))
    (k : Code .pure) : ToImpureM (Code .impure) :=
  loop 0
where
  loop (i : Nat) : ToImpureM (Code .impure) := do
    let some param := params[i]? | k.toImpure
    match st.fieldIdx[i]!, st.nested[i]! with
    | some idx, _ =>
      let decl := ⟨param.fvarId, param.binderName, st.type.structFields[idx]!, .oproj idx s⟩
      modifyLCtx fun lctx => lctx.addLetDecl decl
      return .let decl (← loop (i + 1))
    | none, some sub =>
      if (← isViewUse param.fvarId) then
        modify fun b => { b with structResults := b.structResults.insert param.fvarId (s, sub) }
        loop (i + 1)
      else
        materializeStruct param.fvarId param.binderName s sub (loop (i + 1))
    | none, none =>
      addSubst param.fvarId .erased
      loop (i + 1)

/-- Lowers `c`, a `cases` on the `struct` `s` laid out as `st`, to a `cases` on its tag. -/
partial def lowerSumCases (s : FVarId) (st : StructRet) (c : Cases .pure) : ToImpureM (Code .impure) := do
  let some (tagIdx, _) := st.alts[0]!.tag? | unreachable!
  let tag ← mkLetDecl `_tag ImpureType.uint8 (.oproj tagIdx s)
  let alts ← c.alts.mapM fun alt => do
    match alt with
    | .alt ctorName params k =>
      let some sub := st.alts.find? (·.ctorName == ctorName)
        | throwError "ToImpure: unexpected constructor `{ctorName}`"
      let some (_, cidx) := sub.tag? | unreachable!
      -- The tag is a scalar, so reset/reuse does not consider this alternative.
      let info := { name := ctorName, cidx, size := 0, usize := 0, ssize := 0 }
      return .ctorAlt info (← lowerStructFields s sub params k)
    | .default k => return .default (← k.toImpure)
  let resultType ← toImpureType c.resultType
  return .let tag (.cases ⟨ImpureType.uint8.constName!, resultType, tag.fvarId, alts⟩)

partial def Alt.toImpure (discr : FVarId) (alt : Alt .pure) : ToImpureM (Alt .impure) := do
  match alt with
  | .alt ctorName params k =>
    let ⟨ctorInfo, fields⟩ ← getCtorLayout ctorName
    let spills ← lowerSpillObjs discr (fields.foldl (max · ·.spillDepth) 0)
    let lowerParams (params : Array (LCNF.Param .pure)) (fields : Array CtorFieldInfo) :
        ToImpureM (Code .impure) := do
      let rec loop (i : Nat) : ToImpureM (Code .impure) := do
        match params[i]?, fields[i]? with
        | some param, some field =>
          let ⟨result, type⟩ := lowerProj discr spills ctorInfo field
          match result with
          | .erased =>
            addSubst param.fvarId .erased
            loop (i + 1)
          | _ =>
            let decl := ⟨param.fvarId, param.binderName, type, result⟩
            modifyLCtx fun lctx => lctx.addLetDecl decl
            return .let decl (← loop (i + 1))
        | none, none => k.toImpure
        | _, _ => panic! "mismatched fields and params"
      loop 0
    let body ← lowerParams params fields
    return .ctorAlt ctorInfo (attachLetDecls spills body)
  | .default k => return .default (← k.toImpure)

end

/--
Whether returning the constructor application `x` laid out as `st` takes apart a nested structure
that is not allocated next to it: callers that need the result boxed would allocate it again.
-/
partial def projectsNested (uses : UseInfo) (st : StructRet) (x : FVarId) : Bool := Id.run do
  let some (n, args) := uses.ctors[x]? | return false
  let st := st.alts.find? (·.ctorName == n) |>.getD st
  unless n == st.ctorName && args.size == st.numParams + st.fieldIdx.size do return false
  for h : i in 0...st.nested.size do
    let (some sub, .fvar a) := (st.nested[i], args[st.numParams + i]!) | continue
    unless uses.numUses.getD a 0 == 1 && !uses.destructed.contains a
        && uses.ctors[a]?.any (·.1 == sub.ctorName) do
      return true
    if projectsNested uses sub a then return true
  return false

register_builtin_option compiler.unboxStructs : Bool := {
  defValue := true
  descr    := "(compiler) return structures with scalar fields unboxed"
}

register_builtin_option compiler.unboxSums : Bool := {
  defValue := true
  descr    := "(compiler) return values of types with several constructors, other than `EST.Out`, unboxed"
}

register_builtin_option compiler.unboxEST : Bool := {
  defValue := true
  descr    := "(compiler) return the results of `EST` actions unboxed"
}

/-- A declaration that can get a worker returning its result unboxed. -/
structure WorkerCandidate where
  decl : Decl .pure
  resultType : Expr
  /-- The layouts that the worker can return the result in, the preferred one first. -/
  layouts : Array StructRet
  uses : UseInfo

def workerCandidate? (decl : Decl .pure) : CoreM (Option WorkerCandidate) := do
  let .code code := decl.value | return none
  if decl.params.isEmpty || decl.inlineAttr || decl.alwaysInlineAttr then return none
  -- Exported functions keep owned parameters (see `InferBorrow`), which e.g.
  -- `Environment.freeRegions` relies on; a worker's parameters would be inferred instead.
  if isExport (← getEnv) decl.name then return none
  let resultType := lowerResultType.resultTypeForArity decl.type decl.params.size
  let paramTypes := decl.params.map (·.type)
  let some st ← structRetOfType? resultType paramTypes | return none
  let opt := if resultType.isAppOf ``EST.Out then compiler.unboxEST
    else if st.isSum then compiler.unboxSums else compiler.unboxStructs
  unless opt.get (← getOptions) do return none
  let uses := collectUseInfo code
  unless st.flattens do return some { decl, resultType, layouts := #[st], uses }
  let boxed? ← structRetOfType? resultType paramTypes (flatten := false)
  -- Callers tell the layouts apart by their `struct` types.
  let boxed? := boxed?.filter (·.type != st.type)
  if uses.returned.toList.any (projectsNested uses st) then
    let some boxed := boxed? | return none
    return some { decl, resultType, layouts := #[boxed, st], uses }
  return some { decl, resultType, layouts := #[st] ++ boxed?.toArray, uses }

/-- Whether a body with the uses `uses` returns a constructor application with relevant fields. -/
def allocatesResult (uses : UseInfo) (st : StructRet) : Bool :=
  uses.returned.toList.any fun x => Id.run do
    let some (n, _) := uses.ctors[x]? | return false
    let alt := st.alts.find? (·.ctorName == n) |>.getD st
    unless alt.ctorName == n do return false
    return alt.fieldIdx.any (·.isSome) || alt.nested.any (·.isSome)

/--
The layout among those of `c` of the result of a call to a worker that the body of `c` returns, if
it returns one.
-/
def returnedWorkerLayout? (workers : Std.HashMap Name (StructRet × Nat)) (c : WorkerCandidate) :
    CoreM (Option StructRet) := do
  for x in c.uses.returned.toList do
    let some (f, args) := c.uses.ctors[x]? | continue
    let w? ← if let some w := workers[f]? then pure (some w)
      else getOtherStructWorker? f c.resultType
    let some (st, arity) := w? | continue
    if arity == args.size then
      if let some st := c.layouts.find? (·.sameLayout st) then return some st
  return none

def lowerCode (code : Code .pure) : ToImpureM (Code .impure) := do
  let uses := collectUseInfo code
  let mut virtualCtors := {}
  if let some st := (← get).retStruct? then
    virtualCtors := uses.returned.fold (init := virtualCtors) fun acc x =>
      if uses.escaping.contains x then acc else markVirtualCtors uses x st acc
  modify fun s => { s with uses, virtualCtors }
  code.toImpure

mutual

/--
`cases x | C.mk fs => k (C.mk fs)`, with an alternative for each constructor of a type with several
constructors, rebuilding the flattened fields of `x` first.
-/
partial def rebuildStruct (st : StructRet) (type : Expr) (x : FVarId)
    (k : FVarId → CompilerM (Code .pure)) : CompilerM (Code .pure) := do
  let alts ← (if st.isSum then st.alts else #[st]).mapM fun alt => do
    let fs ← alt.fieldTypes.mapM fun type => mkParam (pu := .pure) `_f type false
    return .alt alt.ctorName fs (← rebuildFields alt type fs 0 #[] k)
  return .cases ⟨type.getAppFn.constName!, type, x, alts⟩

partial def rebuildFields (st : StructRet) (type : Expr) (fs : Array (Param .pure)) (i : Nat)
    (args : Array (Arg .pure)) (k : FVarId → CompilerM (Code .pure)) : CompilerM (Code .pure) := do
  if h : i < fs.size then
    if let some sub := st.nested[i]! then
      rebuildStruct sub st.fieldTypes[i]! fs[i].fvarId fun y =>
        rebuildFields st type fs (i + 1) (args.push (.fvar y)) k
    else
      rebuildFields st type fs (i + 1) (args.push (.fvar fs[i].fvarId)) k
  else
    let y ← mkLetDecl `_y type (.const st.ctorName [] (.replicate st.numParams .erased ++ args))
    return .let y (← k y.fvarId)

end

/--
Lowers `decl`. If `workers` contains it, returns its worker, which returns the structure unboxed,
a wrapper that boxes the result of the worker, and the interpreter's variant of the worker, which
unboxes the result of the wrapper (see `mkViaWrapperName`).
-/
def Decl.toImpure (decl : Decl .pure) (workers : Std.HashMap Name (StructRet × Nat) := {}) :
    CompilerM (Array (Decl .impure)) := do
  if let some (st, _) := workers[decl.name]? then
    let worker ← lowerWorker st |>.run' { workers, retStruct? := some st }
    worker.saveImpure
    let wrapper ← lowerWrapper st |>.run' { workers }
    wrapper.saveImpure
    let viaWrapper ← lowerViaWrapper st |>.run' { retStruct? := some st, callWrappers := true }
    viaWrapper.saveImpure
    return #[worker, wrapper, viaWrapper]
  else
    let decl ← lowerDecl |>.run' { workers }
    decl.saveImpure
    return #[decl]
where
  lowerWorker (st : StructRet) : ToImpureM (Decl .impure) := do
    let params ← decl.params.mapM (·.toImpure)
    let .code code := decl.value | unreachable!
    let value ← lowerCode code
    return { decl with name := mkUnboxedName decl.name, type := st.type, params, value := .code value }

  /--
  `fun ps => let r := decl ps; cases r | C.mk fs => C.mk fs`, rebuilding flattened fields the same
  way. In the wrapper `r` is the `struct` returned by the worker; in the interpreter's variant of
  the worker, `r` comes from the wrapper and the result is returned as a `struct`.
  -/
  lowerRebuild (st : StructRet) : ToImpureM (Array (Param .impure) × Code .impure) := do
    let ps ← decl.params.mapM fun p => mkParam (pu := .pure) p.binderName p.type p.borrow
    let resultType := lowerResultType.resultTypeForArity decl.type decl.params.size
    let r ← mkLetDecl `_r resultType
      (.const decl.name (decl.levelParams.map mkLevelParam) (ps.map (.fvar ·.fvarId)))
    let body ← rebuildStruct st resultType r.fvarId fun y => return .return y
    let params ← ps.mapM (·.toImpure)
    return (params, ← lowerCode (.let r body))

  lowerWrapper (st : StructRet) : ToImpureM (Decl .impure) := do
    let (params, value) ← lowerRebuild st
    let type ← lowerResultType decl.type decl.params.size
    return { decl with type, params, value := .code value }

  lowerViaWrapper (st : StructRet) : ToImpureM (Decl .impure) := do
    let (params, value) ← lowerRebuild st
    return { decl with name := mkViaWrapperName (mkUnboxedName decl.name), type := st.type, params,
                       value := .code value }

  lowerDecl : ToImpureM (Decl .impure) := do
    let params ← decl.params.mapM (·.toImpure)
    let mut resultType ← lowerResultType decl.type decl.params.size
    let taggedReturn := taggedReturnAttr.hasTag (← getEnv) decl.name
    match decl.value with
    | .code code =>
      if taggedReturn then
        throwError m!"Error while compiling function '{decl.name}': @[tagged_return] is only valid for extern declarations"
      let value ← lowerCode code
      return { decl with type := resultType, params, value := .code value }
    | .extern externAttrData =>
      if taggedReturn then
        if resultType.isScalar then
          throwError m!"@[tagged_return] on function '{decl.name}' with scalar return type {resultType}"
        else
          resultType := ImpureType.tagged

      return { decl with type := resultType, params, value := .extern externAttrData }

public def toImpure : Pass where
  name     := `toImpure
  run      := fun decls => do
    let mut workers := {}
    let mut forwarders := #[]
    for decl in decls do
      let some c ← workerCandidate? decl | continue
      if allocatesResult c.uses c.layouts[0]! then
        workers := workers.insert decl.name (c.layouts[0]!, decl.params.size)
      else
        forwarders := forwarders.push c
    for _ in 0...forwarders.size do
      let mut changed := false
      for c in forwarders do
        if workers.contains c.decl.name then continue
        if let some st ← returnedWorkerLayout? workers c then
          workers := workers.insert c.decl.name (st, c.decl.params.size)
          changed := true
      unless changed do break
    -- A value of a type with several constructors is unboxed only if it is allocated here or
    -- comes from a worker: returning one from elsewhere unboxed would make callers that need it
    -- boxed allocate it again.
    for c in forwarders do
      if !c.layouts[0]!.isSum && !workers.contains c.decl.name then
        workers := workers.insert c.decl.name (c.layouts[0]!, c.decl.params.size)
    decls.flatMapM (·.toImpure workers)
  phase    := .mono
  phaseOut := .impure
  shouldAlwaysRunCheck := true

builtin_initialize
  registerTraceClass `Compiler.toImpure (inherited := true)

end Lean.Compiler.LCNF
