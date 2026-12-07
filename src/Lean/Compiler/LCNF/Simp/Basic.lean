/-
Copyright (c) 2022 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.Compiler.LCNF.CompilerM

public section

namespace Lean.Compiler.LCNF

/-- Like `Simp.findFunDecl'?`, but looks the declarations up in `lctx`. -/
partial def LCtx.findFunDecl'? (lctx : LCtx) (fvarId : FVarId) : Option (FunDecl pu) :=
  if let some decl := (lctx.funDecls pu)[fvarId]? then
    some decl
  else if let some { value := .fvar fvarId' #[], .. } := (lctx.letDecls pu)[fvarId]? then
    lctx.findFunDecl'? fvarId'
  else
    none

namespace Simp

/--
Similar to `findFunDecl?`, but follows aliases (i.e., `let _x.i := _x.j`).
Consider the following example
```
fun _f.1 ... := ...
let _x.2 := _f.1
```
`findFunDecl? _x.2` returns `none`, but `findFunDecl'? _x.2` returns the declaration for `_f.1`.
-/
def findFunDecl'? (fvarId : FVarId) : CompilerM (Option (FunDecl pu)) :=
  return (← get).lctx.findFunDecl'? fvarId

/-
-- TODO: cleanup
partial def findExpr (e : LetValue) : CompilerM LetValue := do
  match e with
  | .fvar fvarId args =>
    if args.isEmpty then
      let some decl ← findLetDecl? fvarId | return e
      findExpr decl.value
    else
      return e
  | _ => return e
-/
end Simp
end Lean.Compiler.LCNF
