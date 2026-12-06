/-
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Henrik Böving, Cameron Zwarich
-/
module

prelude
import Lean.Compiler.LCNF.ToImpureType
public import Lean.Compiler.LCNF.PassManager
import Lean.Compiler.LCNF.PhaseExt
import Lean.Compiler.LCNF.BaseTypes
import Lean.Compiler.LCNF.MonoTypes
import Lean.Compiler.LCNF.Util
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
function itself becomes a wrapper that boxes the worker's result.
-/
structure StructRet where
  ctorName : Name
  numParams : Nat
  /-- The mono types of the constructor fields. -/
  fieldTypes : Array Expr
  /-- For each constructor field, its index in `type`, or `none` if it is irrelevant. -/
  fieldIdx : Array (Option Nat)
  type : Expr
  deriving Inhabited

def mkUnboxedName (declName : Name) : Name :=
  .str declName "_unboxed"

def StructRet.ctorInfo (st : StructRet) : CtorInfo :=
  { name := st.ctorName, cidx := 0, size := st.type.structFields.size, usize := 0, ssize := 0 }

/--
Returns the unboxed representation of the mono type `type` if it is a structure with between two
and eight relevant fields, one of which is a scalar.
-/
def structRetOfType? (type : Expr) : CoreM (Option StructRet) := do
  let .const typeName _ := type.getAppFn | return none
  if isRuntimeBuiltinType typeName then return none
  let some (.inductInfo { ctors := [ctorName], numIndices := 0, isRec := false, numParams, .. }) :=
    (← getEnv).find? typeName | return none
  if (← hasTrivialImpureStructure? typeName).isSome then return none
  unless (← nameToImpureType typeName) == ImpureType.object do return none
  let args := type.getAppArgs
  unless args.size == numParams do return none
  -- The field types can mention private types of another module.
  let fieldTypes? ← try
      let ctorType ← getOtherDeclBaseType ctorName []
      pure (some (← (getParamTypes (← instantiateForall ctorType args)).mapM toMonoType))
    catch _ => pure none
  let some fieldTypes := fieldTypes? | return none
  let mut tys := #[]
  let mut fieldIdx := #[]
  for fieldType in fieldTypes do
    let ty ← toImpureType fieldType
    if ty.isErased || ty.isVoid then
      fieldIdx := fieldIdx.push none
    else
      fieldIdx := fieldIdx.push (some tys.size)
      tys := tys.push ty
  unless 2 ≤ tys.size && tys.size ≤ 8 && tys.any (·.isScalar) do return none
  return some { ctorName, numParams, fieldTypes, fieldIdx, type := ImpureType.struct tys }

/-- Uses of the variables of a declaration that decide whether a structure needs to be boxed. -/
structure UseInfo where
  /-- Variables used other than as a projection or `cases` discriminant or as a returned value. -/
  escaping : FVarIdHashSet := {}
  returned : FVarIdHashSet := {}
  /-- Variables that are projected from or used as a `cases` discriminant. -/
  destructed : FVarIdHashSet := {}

partial def collectUseInfo (code : Code .pure) (info : UseInfo := {}) : UseInfo :=
  match code with
  | .let decl k =>
    let info := match decl.value with
      | .proj _ _ x => { info with destructed := info.destructed.insert x }
      | .const _ _ args => addArgs info args
      | .fvar f args => addArgs { info with escaping := info.escaping.insert f } args
      | .lit .. | .erased => info
    collectUseInfo k info
  | .jp decl k | .fun decl k _ => collectUseInfo k (collectUseInfo decl.value info)
  | .jmp _ args => addArgs info args
  | .cases c =>
    let info := { info with destructed := info.destructed.insert c.discr }
    c.alts.foldl (init := info) fun info alt => collectUseInfo alt.getCode info
  | .return x => { info with returned := info.returned.insert x }
  | .unreach .. => info
where
  addArgs (info : UseInfo) (args : Array (Arg .pure)) : UseInfo :=
    args.foldl (init := info) fun info arg =>
      match arg with
      | .fvar x => { info with escaping := info.escaping.insert x }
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
  /-- Results of worker calls, which are `struct` values. -/
  structResults : Std.HashMap FVarId StructRet := {}
  /-- Constructor applications that are only returned by the worker, with their relevant fields. -/
  retCtors : Std.HashMap FVarId (Array (Arg .impure)) := {}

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
Returns the structure returned by the worker of `declName`, if it has one, and its arity.
`resultType` is the mono type of the result of a call to `declName`.
-/
def getStructWorker? (declName : Name) (resultType : Expr) : ToImpureM (Option (StructRet × Nat)) := do
  if let some w := (← get).workers[declName]? then return some w
  let some sig ← getImpureSignature? (mkUnboxedName declName) | return none
  let some st ← structRetOfType? resultType | return none
  unless st.type == sig.type do return none
  return some (st, sig.params.size)

/-- Whether the result `x` of a call returning `st` can stay an unboxed `struct`. -/
def isStructUse (x : FVarId) (st : StructRet) : ToImpureM Bool := do
  let s ← get
  if s.uses.escaping.contains x then return false
  if s.uses.returned.contains x then
    return s.retStruct?.any (·.type == st.type)
  return true

def mkStructReturn (st : StructRet) (args : Array (Arg .impure)) : CompilerM (Code .impure) := do
  let decl ← mkLetDecl `_s st.type (.ctor st.ctorInfo args)
  return .let decl (.return decl.fvarId)

/-- Returns `x` from the worker returning `st`. -/
def lowerStructReturn (st : StructRet) (x : FVarId) : ToImpureM (Code .impure) := do
  let .fvar x ← normFVar x | return .unreach st.type
  if let some args := (← get).retCtors[x]? then
    mkStructReturn st args
  else if (← get).structResults.contains x then
    return .return x
  else
    let ⟨ctorInfo, fields⟩ ← getCtorLayout st.ctorName
    let spills ← lowerSpillObjs x (fields.foldl (max · ·.spillDepth) 0)
    let mut decls := #[]
    let mut args := #[]
    for field in fields, idx? in st.fieldIdx do
      if idx?.isNone then continue
      let ⟨value, type⟩ := lowerProj x spills ctorInfo field
      let decl ← mkLetDecl `_f type value
      decls := decls.push decl
      args := args.push (.fvar decl.fvarId)
    return attachLetDecls spills (attachLetDecls decls (← mkStructReturn st args))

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
    if let some st := (← get).structResults[fvarId]? then
      match st.fieldIdx[i]! with
      | some idx =>
        continueLet ⟨decl.fvarId, decl.binderName, st.type.structFields[idx]!, .oproj idx fvarId⟩
      | none => continueErased decl.fvarId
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
        modify fun s => { s with structResults := s.structResults.insert decl.fvarId st }
        return (← continueLet ⟨decl.fvarId, decl.binderName, st.type, .fap (mkUnboxedName name) irArgs⟩)
    if let some sig ← getImpureSignature? name then
      return (← mkApplication name sig.params.size irArgs)
    if let some decl ← getMonoDecl? name then
      return (← mkApplication name decl.params.size irArgs)

    let env ← Lean.getEnv
    match env.find? name with
    | some (.ctorInfo ctorVal) =>
      if let some info ← hasTrivialImpureStructure? ctorVal.induct then
        let arg := args[info.numParams + info.fieldIdx]!
        LCNF.addSubst decl.fvarId arg
        k.toImpure
      else if let some st := (← get).retStruct?.filter (·.ctorName == name) then
        let uses := (← get).uses
        if irArgs.size == st.numParams + st.fieldIdx.size && !uses.escaping.contains decl.fvarId
            && !uses.destructed.contains decl.fvarId then
          let args := (st.fieldIdx.zipIdx.filterMap fun (idx?, i) => idx?.map fun _ => i).map
            fun i => irArgs[st.numParams + i]!
          modify fun s => { s with retCtors := s.retCtors.insert decl.fvarId args }
          k.toImpure
        else
          lowerCtor ctorVal irArgs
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
  lowerCtor (ctorVal : ConstructorVal) (irArgs : Array (Arg .impure)) : ToImpureM (Code .impure) := do
    let name := ctorVal.name
    let type ← nameToImpureType ctorVal.induct
    if type.isScalar then
      let decl := ⟨decl.fvarId, decl.binderName, type, .lit (.impureTypeScalarNumLit type ctorVal.cidx)⟩
      let res ← continueLet decl
      return res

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
        | some (.fvar fvarId) =>
          match fields[i]! with
          | .usize usizeIdx =>
            let k ← loop (i + 1)
            return .uset decl.fvarId usizeIdx fvarId k
          | .scalar _ offset argType =>
            let k ← loop (i + 1)
            return .sset decl.fvarId (ctorInfo.size + ctorInfo.usize) offset fvarId argType k
          | .object .. | .spilled .. | .erased | .void => loop (i + 1)
        | some .erased => loop (i + 1)
        | none => k.toImpure
      loop 0
    let decl := ⟨decl.fvarId, decl.binderName, ctorInfo.type, .ctor ctorInfo objArgs⟩
    modifyLCtx fun lctx => lctx.addLetDecl decl
    return attachLetDecls spills (.let decl (← lowerNonObjectFields))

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
    if let some st := (← get).structResults[c.discr]? then
      match c.alts with
      | #[.alt _ params k] =>
        let rec loop (i : Nat) : ToImpureM (Code .impure) := do
          let some param := params[i]? | k.toImpure
          match st.fieldIdx[i]! with
          | some idx =>
            let decl := ⟨param.fvarId, param.binderName, st.type.structFields[idx]!, .oproj idx c.discr⟩
            modifyLCtx fun lctx => lctx.addLetDecl decl
            return .let decl (← loop (i + 1))
          | none =>
            addSubst param.fvarId .erased
            loop (i + 1)
        loop 0
      | #[.default k] => k.toImpure
      | _ => panic! "invalid cases on a structure"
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

/-- Returns the structure that `decl` returns, if it should get a worker returning it unboxed. -/
def workerStructRet? (decl : Decl .pure) : CoreM (Option StructRet) := do
  let .code _ := decl.value | return none
  if decl.params.isEmpty || decl.inlineAttr || decl.alwaysInlineAttr then return none
  structRetOfType? (lowerResultType.resultTypeForArity decl.type decl.params.size)

def lowerCode (code : Code .pure) : ToImpureM (Code .impure) := do
  modify fun s => { s with uses := collectUseInfo code }
  code.toImpure

/--
Lowers `decl`. If `workers` contains it, returns its worker, which returns the structure unboxed,
and a wrapper that boxes the result of the worker.
-/
def Decl.toImpure (decl : Decl .pure) (workers : Std.HashMap Name (StructRet × Nat) := {}) :
    CompilerM (Array (Decl .impure)) := do
  if let some (st, _) := workers[decl.name]? then
    let worker ← lowerWorker st |>.run' { workers, retStruct? := some st }
    worker.saveImpure
    let wrapper ← lowerWrapper st |>.run' { workers }
    wrapper.saveImpure
    return #[worker, wrapper]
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

  /-- `fun ps => let r := decl ps; cases r | C.mk fs => C.mk fs`, where `r` stays unboxed. -/
  lowerWrapper (st : StructRet) : ToImpureM (Decl .impure) := do
    let ps ← decl.params.mapM fun p => mkParam (pu := .pure) p.binderName p.type p.borrow
    let resultType := lowerResultType.resultTypeForArity decl.type decl.params.size
    let r ← mkLetDecl `_r resultType
      (.const decl.name (decl.levelParams.map mkLevelParam) (ps.map (.fvar ·.fvarId)))
    let fs ← st.fieldTypes.mapM fun type => mkParam (pu := .pure) `_f type false
    let y ← mkLetDecl `_y resultType
      (.const st.ctorName [] (.replicate st.numParams .erased ++ fs.map (.fvar ·.fvarId)))
    let alt : Alt .pure := .alt st.ctorName fs (.let y (.return y.fvarId))
    let code : Code .pure := .let r (.cases ⟨resultType.getAppFn.constName!, resultType, r.fvarId, #[alt]⟩)
    let params ← ps.mapM (·.toImpure)
    let value ← lowerCode code
    let type ← lowerResultType decl.type decl.params.size
    return { decl with type, params, value := .code value }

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
    let workers ← decls.foldlM (init := {}) fun workers decl => do
      let some st ← workerStructRet? decl | return workers
      return workers.insert decl.name (st, decl.params.size)
    decls.flatMapM (·.toImpure workers)
  phase    := .mono
  phaseOut := .impure
  shouldAlwaysRunCheck := true

builtin_initialize
  registerTraceClass `Compiler.toImpure (inherited := true)

end Lean.Compiler.LCNF
