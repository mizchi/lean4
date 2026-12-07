/-
Copyright (c) 2022 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.Compiler.LCNF.Simp.SimpM
import Init.While

public section

namespace Lean.Compiler.LCNF
namespace Simp

/--
Returns the part of `code`, the body of an instance, that `inlineProjInst?` needs to follow the
projections `projs` into it, together with the projections that remain. The declarations of `code`
that the projected value does not depend on are dropped, so that they are not internalized only to
be erased again.
-/
def pruneInstBody (code : Code .pure) (projs : List Nat) : CoreM (Code .pure × List Nat) := do
  let some (decls, ret) := split code #[] | return (code, projs)
  let mut index : Std.HashMap FVarId Nat := {}
  for h : i in *...decls.size do
    index := index.insert decls[i].fvarId i
  let mut fvarId := ret
  let mut projs := projs
  repeat
    let j :: projs' := projs | break
    let some k := index[fvarId]? | break
    let .let decl := decls[k]! | break
    match decl.value with
    | .proj _ i s =>
      fvarId := s
      projs := i :: projs
    | .const declName _ args =>
      let some (.ctorInfo ctorVal) := (← getEnv).find? declName | break
      let some (.fvar arg) := args[ctorVal.numParams + j]? | break
      fvarId := arg
      projs := projs'
    | _ => break
  -- Declarations only depend on earlier ones.
  let mut used := (∅ : FVarIdHashSet).insert fvarId
  let mut needed := #[]
  for decl in decls.reverse do
    if used.contains decl.fvarId then
      used := decl.collectUsed used
      needed := needed.push decl
  return (attachCodeDecls needed.reverse (.return fvarId), projs)
where
  split : Code .pure → Array (CodeDecl .pure) → Option (Array (CodeDecl .pure) × FVarId)
    | .let decl k, decls => split k (decls.push (.let decl))
    | .fun decl k, decls => split k (decls.push (.fun decl))
    | .return fvarId, decls => some (decls, fvarId)
    | _, _ => none

/--
Auxiliary function for projecting "type class dictionary access".
That is, we are trying to extract one of the type class instance elements.
Remark: We do not consider parent instances to be elements.
For example, suppose `e` is `_x_4.1`, and we have
```
_x_2 : Monad (ReaderT Bool (ExceptT String Id)) := @ReaderT.Monad Bool (ExceptT String Id) _x_1
_x_3 : Applicative (ReaderT Bool (ExceptT String Id)) := _x_2.1
_x_4 : Functor (ReaderT Bool (ExceptT String Id)) := _x_3.1
```
Then, we will expand `_x_4.1` since it corresponds to the `Functor` `map` element,
and its type is not a type class, but is of the form
```
{α β : Type u} → (α → β) → ...
```
In the example above, the compiler should not expand `_x_3.1` or `_x_2.1` because they are
type class applications: `Functor` and `Applicative` respectively.
By eagerly expanding them, we may produce inefficient and bloated code.
For example, we may be using `_x_3.1` to invoke a function that expects a `Functor` instance.
By expanding `_x_3.1` we will be just expanding the code that creates this instance.

The result is representing a sequence of code containing let-declarations and local function declarations (`Array CodeDecl`)
and the free variable containing the result (`FVarId`). The resulting `FVarId` often depends only on a small
subset of `Array CodeDecl`. `pruneInstBody` drops the declarations of instance bodies that it
does not depend on, and we rely on the `used` var set available in `SimpM` to filter the others.
See `attachCodeDecls`.
-/
partial def inlineProjInst? (e : LetValue .pure) : SimpM (Option (Array (CodeDecl .pure) × FVarId)) := do
  let .proj _ i s := e | return none
  let sType ← getType s
  unless (← isClass? sType).isSome do return none
  let eType ← e.inferType
  unless  (← isClass? eType).isNone do return none
  let (fvarId?, decls) ← visit s [i] |>.run |>.run #[]
  if let some fvarId := fvarId? then
    return some (decls, fvarId)
  else
    eraseCodeDecls decls
    return none
where
  visit (fvarId : FVarId) (projs : List Nat) : OptionT (StateRefT (Array (CodeDecl .pure)) SimpM) FVarId := do
    let some letDecl ← findLetDecl? fvarId | failure
    match letDecl.value with
    | .proj _ i s => visit s (i :: projs)
    | .fvar .. | .lit .. | .erased => failure
    | .const declName us args =>
      if let some (.ctorInfo ctorVal) := (← getEnv).find? declName then
        let i :: projs := projs | unreachable!
        let arg := args[ctorVal.numParams + i]!
        let fvarId ← match arg with
          | .fvar fvarId => pure fvarId
          | .erased | .type .. =>
            let auxDecl ← mkLetDeclErased
            modify (·.push (.let auxDecl))
            pure auxDecl.fvarId
        if projs.isEmpty then
          return fvarId
        else
          visit fvarId projs
      else
        let some ⟨.pure, decl⟩ ← getDecl? declName | failure
        match decl.value with
        | .code code =>
          guard (!decl.recursive && decl.getArity == args.size)
          let (code, projs) ← pruneInstBody code projs
          let params := decl.instantiateParamsLevelParams us
          let code := code.instantiateValueLevelParams decl.levelParams us
          let code ← betaReduce params code args (mustInline := true)
          visitCode code projs
        | .extern .. => failure

  visitCode (code : Code .pure) (projs : List Nat) : OptionT (StateRefT (Array (CodeDecl .pure)) SimpM) FVarId := do
    match code with
    | .let decl k => modify (·.push (.let decl)); visitCode k projs
    | .fun decl k => modify (·.push (.fun decl)); visitCode k projs
    | .return fvarId => if projs.isEmpty then return fvarId else visit fvarId projs
    | _ => eraseCode code; failure
