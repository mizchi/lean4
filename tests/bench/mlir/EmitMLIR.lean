import Lean
/-!
Prototype backend that emits the impure LCNF of a module as MLIR in the `llvm` dialect instead of
C. It follows the structure of `Lean.Compiler.LCNF.EmitC`. As the impure declarations of a module
are not stored in its `.olean`, it elaborates the source file in-process as `lean -c` does, and it
can write the C code of the same environment, for comparing with the output of `lean -c`.

Usage: `lean --run EmitMLIR.lean <module name> <file.lean> <out.mlir> [<out.c>]`

Functions use the x86-64 System V C ABI so that the objects link with code compiled from C:
`struct` results of at most 16 bytes are returned in registers, larger ones through a hidden
pointer. Parameters and results carry the `noundef` and `zeroext` attributes that clang puts on
the same C functions. As in C compiled without `LEAN_EXPORTING`, the symbols of the module are
hidden unless the environment variable `LEAN_MLIR_EXPORTING` is set.
-/
open Lean Compiler LCNF
open Lean.Compiler.LCNF.ImpureType

namespace MLIRBackend

structure JpInfo where
  label : String
  params : Array (Param .impure)

structure Ctx where
  localDecls : Array (Decl .impure)
  modName : Name
  currFn : Name := default
  currParams : Array (Param .impure) := #[]
  retTy : Expr := ImpureType.object
  sretPtr? : Option String := none
  exporting : Bool := false

structure St where
  top : Array String := #[]
  decls : Std.HashMap String String := {}
  declOrder : Array String := #[]
  body : Array String := #[]
  entry : Array String := #[]
  vars : Std.HashMap FVarId String := {}
  jps : Std.HashMap FVarId JpInfo := {}
  counter : Nat := 0
  strCounter : Nat := 0
  funMangle : Std.HashMap Name String := {}
  /-- Symbols defined in this module. -/
  defined : Std.HashSet String := {}

abbrev M := ReaderT Ctx (StateRefT St CompilerM)

def ptrTy := "!llvm.ptr"

partial def tyStr (t : Expr) : String :=
  match t with
  | ImpureType.float => "f64"
  | ImpureType.float32 => "f32"
  | ImpureType.uint8 => "i8"
  | ImpureType.uint16 => "i16"
  | ImpureType.uint32 => "i32"
  | ImpureType.uint64 => "i64"
  | ImpureType.usize => "i64"
  | t =>
    if t.isStruct then
      "!llvm.struct<(" ++ ", ".intercalate (t.structFields.map tyStr).toList ++ ")>"
    else ptrTy

def isNarrow (t : Expr) : Bool :=
  t == ImpureType.uint8 || t == ImpureType.uint16

def isFloatTy (t : Expr) : Bool :=
  t == ImpureType.float || t == ImpureType.float32

/-- Size (and alignment) of a field of a `struct` type. -/
def fieldSize : Expr → Nat
  | ImpureType.float32 | ImpureType.uint32 => 4
  | ImpureType.uint8 => 1
  | ImpureType.uint16 => 2
  | _ => 8

def alignUp (n a : Nat) : Nat := (n + a - 1) / a * a

def structLayout (fs : Array Expr) : Array Nat × Nat := Id.run do
  let mut offs := #[]
  let mut cur := 0
  let mut maxA := 1
  for f in fs do
    let a := fieldSize f
    cur := alignUp cur a
    offs := offs.push cur
    cur := cur + a
    maxA := max maxA a
  return (offs, alignUp cur maxA)

/-- How a result of the given type is returned under the C ABI. -/
inductive RetABI where
  | direct
  /-- Per eightbyte: the indices of the fields in it, and whether it is passed in an SSE register. -/
  | coerced (ebs : Array (Array Nat × Bool))
  | sret

def retABI (t : Expr) : RetABI := Id.run do
  unless t.isStruct do return .direct
  let fs := t.structFields
  let (offs, size) := structLayout fs
  if size > 16 then return .sret
  let n := (size + 7) / 8
  let mut ebs := #[]
  for k in 0...n do
    let idx := (Array.range fs.size).filter fun i => offs[i]! / 8 == k
    ebs := ebs.push (idx, idx.all fun i => isFloatTy fs[i]!)
  return .coerced ebs

def ebTy (fs : Array Expr) (eb : Array Nat × Bool) : String :=
  let (idx, sse) := eb
  if sse then
    if idx.size == 2 then "vector<2xf32>" else tyStr fs[idx[0]!]!
  else "i64"

def coercedTy (fs : Array Expr) (ebs : Array (Array Nat × Bool)) : String :=
  if ebs.size == 1 then ebTy fs ebs[0]!
  else s!"!llvm.struct<({ebTy fs ebs[0]!}, {ebTy fs ebs[1]!})>"

/-! ## Output helpers -/

def line (s : String) : M Unit := modify fun st => { st with body := st.body.push s }

def fresh (pfx := "t") : M String :=
  modifyGet fun st => (s!"%{pfx}{st.counter}", { st with counter := st.counter + 1 })

def freshBlock : M String :=
  modifyGet fun st => (s!"^b{st.counter}", { st with counter := st.counter + 1 })

def addTop (s : String) : M Unit := modify fun st => { st with top := st.top.push s }

def ensureDecl (sym text : String) : M Unit := do
  if (← get).defined.contains sym then return
  match (← get).decls[sym]? with
  | some old =>
    if old != text then
      throwError s!"conflicting declarations of '{sym}':\n{old}\n{text}"
  | none =>
    modify fun st => { st with decls := st.decls.insert sym text, declOrder := st.declOrder.push sym }

/-- Signed spelling of an unsigned `bits`-wide constant. -/
def intLit (v : Nat) (bits : Nat) : String :=
  if v ≥ 2 ^ (bits - 1) then toString (Int.ofNat v - Int.ofNat (2 ^ bits)) else toString v

def const (ty : String) (v : Nat) : M String := do
  let r ← fresh "c"
  let bits := if ty == "i8" then 8 else if ty == "i16" then 16 else if ty == "i32" then 32 else 64
  line s!"{r} = llvm.mlir.constant({intLit v bits} : {ty}) : {ty}"
  return r

def i32c (v : Nat) : M String := const "i32" v
def i64c (v : Nat) : M String := const "i64" v

/-- Calls a runtime function from `lean.h`, declaring it from the argument and result types. -/
def rt (name : String) (args : Array (String × String)) (ret : String := "") : M String := do
  let ptys := args.map (·.2)
  let attr (t : String) :=
    if t == "i1" || t == "i8" || t == "i16" then t ++ " {llvm.noundef, llvm.zeroext}" else t ++ " {llvm.noundef}"
  let attrs := ptys.map attr
  let retPart := if ret == "" then "" else s!" -> ({attr ret})"
  ensureDecl name s!"llvm.func @{name}({", ".intercalate attrs.toList}){retPart}"
  let call := s!"llvm.call @{name}({", ".intercalate (args.map (·.1)).toList}) : ({", ".intercalate ptys.toList}) -> {if ret == "" then "()" else ret}"
  if ret == "" then
    line call
    return ""
  else
    let r ← fresh
    line s!"{r} = {call}"
    return r

def rt_ (name : String) (args : Array (String × String)) : M Unit := discard <| rt name args

def addressOf (sym : String) : M String := do
  let r ← fresh "g"
  line s!"{r} = llvm.mlir.addressof @{sym} : !llvm.ptr"
  return r

def box0 := "%box0"

/-! ## Names -/

def toCName (n : Name) : M String := do
  if let some c := (← get).funMangle[n]? then return c
  let env ← getEnv
  let c ← match getExportNameFor? env n with
    | some (.str .anonymous s) => pure s
    | some _ => throwError s!"invalid export name '{n}'"
    | none => pure (if n == `main then "_lean_main" else getSymbolStem env n)
  modify fun st => { st with funMangle := st.funMangle.insert n c }
  return c

def toCInitName (n : Name) : M String := return "_init_" ++ (← toCName n)

def varName (n : Name) : String := "%" ++ n.mangle (pre := "v_")

def blockName (n : Name) : String := "^" ++ n.mangle (pre := "v_")

def getVar (x : FVarId) : M String := do
  match (← get).vars[x]? with
  | some v => return v
  | none => throwError s!"unknown variable {(← getBinderName x)}"

def setVar (x : FVarId) (v : String) : M Unit :=
  modify fun st => { st with vars := st.vars.insert x v }

def argVal (a : Arg .impure) : M String :=
  match a with
  | .fvar x => getVar x
  | .erased => return box0

/-! ## Functions and the C ABI -/

structure FnSig where
  sym : String
  params : Array Expr
  ret : Expr
  /-- Boxed functions with more than `closureMaxArgs` parameters take an array. -/
  arrayArgs : Bool := false

def paramsWithoutVoid (ps : Array (Param .impure)) := ps.filter (!·.type.isVoid)

def sigOfDecl (sym : String) (name : Name) (ps : Array (Param .impure)) (ret : Expr) : FnSig :=
  let ps := paramsWithoutVoid ps
  { sym, params := ps.map (·.type), ret, arrayArgs := ps.size > closureMaxArgs && isBoxedName name }

def valAttrs (t : Expr) : String :=
  if isNarrow t then " {llvm.noundef, llvm.zeroext}" else " {llvm.noundef}"

/-- The parameter types and result type of the function as an MLIR signature. `argNames?` gives
the names of the arguments of a definition. -/
def sigText (s : FnSig) (isDef : Bool) (argNames? : Option (Array String)) (linkage := "") :
    String := Id.run do
  let mut ps : Array String := #[]
  let names := argNames?.getD #[]
  let abi := retABI s.ret
  if let .sret := abi then
    ps := ps.push s!"!llvm.ptr {"{"}llvm.noalias, llvm.sret = {tyStr s.ret}{"}"}"
  if s.arrayArgs then
    ps := ps.push ptrTy
  else
    for t in s.params do
      ps := ps.push (tyStr t ++ valAttrs t)
  let psText :=
    if isDef then
      ", ".intercalate ((Array.range ps.size).map fun i => s!"{names[i]!}: {ps[i]!}").toList
    else ", ".intercalate ps.toList
  let ret := match abi with
    | .sret => ""
    | .coerced ebs => s!" -> {coercedTy s.ret.structFields ebs}"
    | .direct => s!" -> ({tyStr s.ret}{valAttrs s.ret})"
  let link := if linkage == "" then "" else linkage ++ " "
  return s!"llvm.func {link}@{s.sym}({psText}){ret}"

def toI64 (v : String) (t : Expr) : M String := do
  let r ← fresh
  match t with
  | ImpureType.uint64 | ImpureType.usize => return v
  | ImpureType.float => line s!"{r} = llvm.bitcast {v} : f64 to i64"
  | ImpureType.float32 =>
    let b ← fresh
    line s!"{b} = llvm.bitcast {v} : f32 to i32"
    line s!"{r} = llvm.zext {b} : i32 to i64"
  | ImpureType.uint8 | ImpureType.uint16 | ImpureType.uint32 =>
    line s!"{r} = llvm.zext {v} : {tyStr t} to i64"
  | _ => line s!"{r} = llvm.ptrtoint {v} : !llvm.ptr to i64"
  return r

def fromI64 (v : String) (t : Expr) : M String := do
  let r ← fresh
  match t with
  | ImpureType.uint64 | ImpureType.usize => return v
  | ImpureType.float => line s!"{r} = llvm.bitcast {v} : i64 to f64"
  | ImpureType.float32 =>
    let b ← fresh
    line s!"{b} = llvm.trunc {v} : i64 to i32"
    line s!"{r} = llvm.bitcast {b} : i32 to f32"
  | ImpureType.uint8 | ImpureType.uint16 | ImpureType.uint32 =>
    line s!"{r} = llvm.trunc {v} : i64 to {tyStr t}"
  | _ => line s!"{r} = llvm.inttoptr {v} : i64 to !llvm.ptr"
  return r

def extract (agg : String) (aggTy : String) (i : Nat) : M String := do
  let r ← fresh
  line s!"{r} = llvm.extractvalue {agg}[{i}] : {aggTy}"
  return r

def insert (agg v : String) (aggTy : String) (i : Nat) : M String := do
  let r ← fresh
  line s!"{r} = llvm.insertvalue {v}, {agg}[{i}] : {aggTy}"
  return r

def undef (ty : String) : M String := do
  let r ← fresh
  line s!"{r} = llvm.mlir.undef : {ty}"
  return r

/-- Converts a `struct` value to its register representation. -/
def encodeStruct (v : String) (t : Expr) (ebs : Array (Array Nat × Bool)) : M String := do
  let fs := t.structFields
  let st := tyStr t
  let (offs, _) := structLayout fs
  let mut parts := #[]
  for h : k in 0...ebs.size do
    let (idx, sse) := ebs[k]
    if sse then
      if idx.size == 2 then
        let mut vec ← undef "vector<2xf32>"
        for i in idx, j in 0...2 do
          let f ← extract v st i
          let c ← i32c j
          let r ← fresh
          line s!"{r} = llvm.insertelement {f}, {vec}[{c} : i32] : vector<2xf32>"
          vec := r
        parts := parts.push vec
      else
        parts := parts.push (← extract v st idx[0]!)
    else
      let mut acc : Option String := none
      for i in idx do
        let f ← extract v st i
        let mut w ← toI64 f fs[i]!
        let sh := (offs[i]! - 8 * k) * 8
        if sh > 0 then
          let c ← i64c sh
          let r ← fresh
          line s!"{r} = llvm.shl {w}, {c} : i64"
          w := r
        match acc with
        | none => acc := some w
        | some a =>
          let r ← fresh
          line s!"{r} = llvm.or {a}, {w} : i64"
          acc := some r
      parts := parts.push acc.get!
  if parts.size == 1 then return parts[0]!
  let ct := coercedTy fs ebs
  let u ← undef ct
  let u ← insert u parts[0]! ct 0
  insert u parts[1]! ct 1

/-- Converts the register representation of a `struct` value back to the value. -/
def decodeStruct (c : String) (t : Expr) (ebs : Array (Array Nat × Bool)) : M String := do
  let fs := t.structFields
  let st := tyStr t
  let ct := coercedTy fs ebs
  let (offs, _) := structLayout fs
  let mut res ← undef st
  for h : k in 0...ebs.size do
    let (idx, sse) := ebs[k]
    let part ← if ebs.size == 1 then pure c else extract c ct k
    if sse then
      if idx.size == 2 then
        for i in idx, j in 0...2 do
          let ci ← i32c j
          let r ← fresh
          line s!"{r} = llvm.extractelement {part}[{ci} : i32] : vector<2xf32>"
          res ← insert res r st i
      else
        res ← insert res part st idx[0]!
    else
      for i in idx do
        let sh := (offs[i]! - 8 * k) * 8
        let mut w := part
        if sh > 0 then
          let cs ← i64c sh
          let r ← fresh
          line s!"{r} = llvm.lshr {w}, {cs} : i64"
          w := r
        res ← insert res (← fromI64 w fs[i]!) st i
  return res

def entryAlloca (ty : String) : M String := do
  let r ← modifyGet fun st => (s!"%a{st.counter}", { st with counter := st.counter + 1 })
  modify fun st => { st with entry := st.entry.push s!"{r} = llvm.alloca %one x {ty} : (i64) -> !llvm.ptr" }
  return r

/-- Calls a function under the C ABI; returns the result as a value of type `s.ret`. -/
def callFn (s : FnSig) (args : Array String) : M String := do
  ensureDecl s.sym (sigText s false none)
  let tys := s.params.map tyStr
  match retABI s.ret with
  | .direct =>
    let r ← fresh
    line s!"{r} = llvm.call @{s.sym}({", ".intercalate args.toList}) : ({", ".intercalate tys.toList}) -> {tyStr s.ret}"
    return r
  | .coerced ebs =>
    let ct := coercedTy s.ret.structFields ebs
    let r ← fresh
    line s!"{r} = llvm.call @{s.sym}({", ".intercalate args.toList}) : ({", ".intercalate tys.toList}) -> {ct}"
    decodeStruct r s.ret ebs
  | .sret =>
    let st := tyStr s.ret
    let a ← entryAlloca st
    line s!"llvm.call @{s.sym}({", ".intercalate (#[a] ++ args).toList}) : ({", ".intercalate (#[ptrTy] ++ tys).toList}) -> ()"
    let r ← fresh
    line s!"{r} = llvm.load {a} : !llvm.ptr -> {st}"
    return r

/-! ## Ground values -/

def mlirStr (bytes : ByteArray) : String := Id.run do
  let hex := #['0','1','2','3','4','5','6','7','8','9','A','B','C','D','E','F']
  let mut s := "\""
  for b in bytes do
    let c := Char.ofNat b.toNat
    if b ≥ 0x20 && b < 0x7f && c != '"' && c != '\\' then
      s := s.push c
    else
      s := s.push '\\' |>.push hex[b.toNat / 16]! |>.push hex[b.toNat % 16]!
  return s.push '"'

/-- A private global holding the NUL-terminated bytes of `s`. -/
def stringGlobal (s : String) : M String := do
  let bytes := s.toUTF8.push 0
  let sym ← modifyGet fun st => (s!"_lean_mlir_str_{st.strCounter}", { st with strCounter := st.strCounter + 1 })
  addTop s!"llvm.mlir.global private constant @{sym}({mlirStr bytes}) {"{"}addr_space = 0 : i32{"}"} : !llvm.array<{bytes.size} x i8>"
  return sym

def hdrTy := "i32, i16, i8, i8"

/-- Emits a global initializer region from lines, with the last value returned. -/
def globalDef (sym : String) (linkage : String) (isConst : Bool) (ty : String)
    (mk : M String) : M Unit := do
  let saved := (← get).body
  modify fun st => { st with body := #[] }
  let v ← mk
  let lines := (← get).body
  modify fun st => { st with body := saved }
  let c := if isConst then "constant " else ""
  let linkage := if linkage == "" && !(← read).exporting then "hidden" else linkage
  let link := if linkage == "" then "" else linkage ++ " "
  addTop s!"llvm.mlir.global {link}{c}@{sym}() {"{"}addr_space = 0 : i32{"}"} : {ty} {"{"}"
  for l in lines do addTop ("  " ++ l)
  addTop s!"  llvm.return {v} : {ty}"
  addTop "}"

def zeroOf (ty : String) : M String := do
  let r ← fresh
  line s!"{r} = llvm.mlir.zero : {ty}"
  return r

/-- Fills the `lean_object` header of an aggregate value. -/
def setHeader (v : String) (ty : String) (csSz other tag : Nat) : M String := do
  let v ← insert v (← const "i32" 0) ty 0
  let v ← insert v (← const "i16" (csSz % 65536)) ty 1
  let v ← insert v (← const "i8" other) ty 2
  insert v (← const "i8" tag) ty 3

def ptrConst (n : Nat) : M String := do
  let c ← i64c n
  let r ← fresh
  line s!"{r} = llvm.inttoptr {c} : i64 to !llvm.ptr"
  return r

partial def emitGroundDecl (decl : Decl .impure) (cname : String) : M Unit := do
  let some ground := getSimpleGroundExpr (← getEnv) decl.name | unreachable!
  let aux ← IO.mkRef (0 : Nat)
  let valueSym ← compile ground aux
  let isStatic := isClosedTermName (← getEnv) decl.name
  globalDef cname (if isStatic then "internal" else "") isStatic ptrTy (addressOf valueSym)
where
  valueName (base : String) := base ++ "_value"

  findValueDecl (d : Name) : M String := do
    let mut d := d
    while true do
      if let some (.reference ref) := getSimpleGroundExpr (← getEnv) d then d := ref else break
    return valueName (← toCName d)

  groundArg (a : SimpleGroundArg) : M String := do
    match a with
    | .tagged v => ptrConst (2 * v + 1)
    | .reference d => addressOf (← findValueDecl d)
    | .rawReference sym => addressOf sym

  /-- Defines a value global and returns its symbol. -/
  compile (e : SimpleGroundExpr) (aux : IO.Ref Nat) : M String := do
    let sym := valueName cname
    match e with
    | .reference d => findValueDecl d
    | _ => compileTo sym e aux; return sym

  compileTo (sym : String) (e : SimpleGroundExpr) (aux : IO.Ref Nat) : M Unit := do
    match e with
    | .ctor cidx objArgs usizeArgs scalarArgs => compileCtor sym cidx objArgs usizeArgs scalarArgs
    | .string data =>
      let bytes := data.toUTF8.push 0
      let ty := s!"!llvm.struct<({hdrTy}, i64, i64, i64, !llvm.array<{bytes.size} x i8>)>"
      globalDef sym "internal" true ty do
        let v ← setHeader (← undef ty) ty 0 0 249
        let v ← insert v (← i64c bytes.size) ty 4
        let v ← insert v (← i64c bytes.size) ty 5
        let v ← insert v (← i64c data.length) ty 6
        let r ← fresh
        line s!"{r} = llvm.mlir.constant({mlirStr bytes}) : !llvm.array<{bytes.size} x i8>"
        insert v r ty 7
    | .pap func args =>
      let n := args.size
      let ty := s!"!llvm.struct<({hdrTy}, !llvm.ptr, i16, i16, !llvm.array<{n} x ptr>)>"
      let fsym ← toCName func
      let some sig ← getImpureSignature? func | throwError s!"no signature for {func}"
      let arity := sig.params.size
      ensureDecl fsym (sigText (sigOfDecl fsym func sig.params sig.type) false none)
      globalDef sym "internal" true ty do
        let v ← setHeader (← undef ty) ty (24 + 8 * n) 0 245
        let v ← insert v (← addressOf fsym) ty 4
        let v ← insert v (← const "i16" arity) ty 5
        let mut v ← insert v (← const "i16" n) ty 6
        for a in args, i in 0...n do
          let r ← fresh
          line s!"{r} = llvm.insertvalue {← groundArg a}, {v}[7, {i}] : {ty}"
          v := r
        return v
    | .nameMkStr args => compileNameMkStr sym args aux
    | .array elems =>
      let n := elems.size
      let ty := s!"!llvm.struct<({hdrTy}, i64, i64, !llvm.array<{n} x ptr>)>"
      globalDef sym "internal" true ty do
        let v ← setHeader (← undef ty) ty (24 + 8 * n) 0 246
        let v ← insert v (← i64c n) ty 4
        let mut v ← insert v (← i64c n) ty 5
        for a in elems, i in 0...n do
          let r ← fresh
          line s!"{r} = llvm.insertvalue {← groundArg a}, {v}[6, {i}] : {ty}"
          v := r
        return v
    | .byteArray data =>
      let n := data.size
      let ty := s!"!llvm.struct<({hdrTy}, i64, i64, !llvm.array<{n} x i8>)>"
      globalDef sym "internal" true ty do
        let v ← setHeader (← undef ty) ty (24 + n) 1 248
        let v ← insert v (← i64c n) ty 4
        let v ← insert v (← i64c n) ty 5
        let r ← fresh
        line s!"{r} = llvm.mlir.constant({mlirStr (ByteArray.mk data)}) : !llvm.array<{n} x i8>"
        insert v r ty 6
    | .reference _ => unreachable!

  compileNameMkStr (sym : String) (args : Array (Name × UInt64)) (aux : IO.Ref Nat) : M Unit := do
    let (ref, hash) := args.back!
    let hashBytes := uint64ToByteArrayLE hash
    if args.size == 1 then
      compileCtor sym 1 #[.tagged 0, .reference ref] #[] hashBytes
    else
      let idx ← aux.modifyGet fun i => (i, i + 1)
      let auxSym := valueName cname ++ s!"_aux_{idx}"
      compileNameMkStr auxSym args.pop aux
      compileCtor sym 1 #[.rawReference auxSym, .reference ref] #[] hashBytes

  compileCtor (sym : String) (cidx : Nat) (objArgs : Array SimpleGroundArg) (usizeArgs : Array UInt64)
      (scalarArgs : Array UInt8) : M Unit := do
    let chunks := scalarArgs.size / 8
    let n := objArgs.size + usizeArgs.size + chunks
    let ty := s!"!llvm.struct<({hdrTy}, !llvm.array<{n} x ptr>)>"
    let csSz := 8 + 8 * objArgs.size + 8 * usizeArgs.size + scalarArgs.size
    globalDef sym "internal" true ty do
      let mut v ← setHeader (← undef ty) ty csSz objArgs.size cidx
      let mut i := 0
      for a in objArgs do
        let r ← fresh
        line s!"{r} = llvm.insertvalue {← groundArg a}, {v}[4, {i}] : {ty}"
        v := r; i := i + 1
      for u in usizeArgs do
        let r ← fresh
        line s!"{r} = llvm.insertvalue {← ptrConst u.toNat}, {v}[4, {i}] : {ty}"
        v := r; i := i + 1
      for c in 0...chunks do
        let mut w : Nat := 0
        for j in 0...8 do
          w := w + scalarArgs[c * 8 + j]!.toNat * 2 ^ (8 * j)
        let r ← fresh
        line s!"{r} = llvm.insertvalue {← ptrConst w}, {v}[4, {i}] : {ty}"
        v := r; i := i + 1
      return v

/-! ## Declarations -/

def onceCellTy := "!llvm.struct<(i32, i32)>"

def emitFnDecls : M Unit := do
  let env ← getEnv
  for decl in (← read).localDecls do
    if getExternNameFor env `c decl.name |>.isSome then continue
    let cname ← toCName decl.name
    if isSimpleGroundDecl env decl.name then
      emitGroundDecl decl cname
    else if isClosedTermName env decl.name then
      let z := zeroOf onceCellTy
      globalDef (cname ++ "_once") "internal" false onceCellTy z
      globalDef cname "internal" false (tyStr decl.type) (zeroOf (tyStr decl.type))
    else if decl.params.isEmpty then
      globalDef cname "" false (tyStr decl.type) (zeroOf (tyStr decl.type))

/-- Reads the value of a zero-parameter declaration. -/
def readConst (f : Name) (ty : Expr) : M String := do
  let env ← getEnv
  let cname ← toCName f
  if isClosedTermName env f && !isSimpleGroundDecl env f then
    let op := match ty with
      | ImpureType.float => "lean_float_once"
      | ImpureType.float32 => "lean_float32_once"
      | ImpureType.uint8 => "lean_uint8_once"
      | ImpureType.uint16 => "lean_uint16_once"
      | ImpureType.uint32 => "lean_uint32_once"
      | ImpureType.uint64 => "lean_uint64_once"
      | ImpureType.usize => "lean_usize_once"
      | _ => "lean_obj_once"
    let initSym ← toCInitName f
    rt op #[(← addressOf cname, ptrTy), (← addressOf (cname ++ "_once"), ptrTy),
      (← addressOf initSym, ptrTy)] (tyStr ty)
  else
    let t := tyStr (if isSimpleGroundDecl env f then ImpureType.object else ty)
    unless (← get).defined.contains cname do
      ensureDecl cname s!"llvm.mlir.global external @{cname}() {"{"}addr_space = 0 : i32{"}"} : {t}"
    let r ← fresh
    line s!"{r} = llvm.load {← addressOf cname} : !llvm.ptr -> {t}"
    return r

/-! ## Function bodies -/

def isTailCall (code : Code .impure) : M Bool :=
  match code with
  | .let { fvarId, value := .fap declName _, .. } (.return fvarId') =>
    return fvarId == fvarId' && (← read).currFn == declName
  | _ => return false

def ctorSet (x : String) (args : Array (Arg .impure)) : M Unit := do
  for a in args, i in 0...args.size do
    rt_ "lean_ctor_set" #[(x, ptrTy), (← i32c i, "i32"), (← argVal a, ptrTy)]

def allocCtor (info : CtorInfo) : M String := do
  rt "lean_alloc_ctor" #[(← i32c info.cidx, "i32"), (← i32c info.size, "i32"),
    (← i32c (8 * info.usize + info.ssize), "i32")] ptrTy

def boxScalar (v : String) (ty : Expr) : M String := do
  match ty with
  | ImpureType.usize => rt "lean_box_usize" #[(v, "i64")] ptrTy
  | ImpureType.uint32 => rt "lean_box_uint32" #[(v, "i32")] ptrTy
  | ImpureType.uint64 => rt "lean_box_uint64" #[(v, "i64")] ptrTy
  | ImpureType.float => rt "lean_box_float" #[(v, "f64")] ptrTy
  | ImpureType.float32 => rt "lean_box_float32" #[(v, "f32")] ptrTy
  | ImpureType.uint8 | ImpureType.uint16 =>
    let r ← fresh
    line s!"{r} = llvm.zext {v} : {tyStr ty} to i64"
    rt "lean_box" #[(r, "i64")] ptrTy
  | _ => throwError s!"cannot box a value of type {ty}"

def sprojOp : Expr → String
  | ImpureType.float => "float"
  | ImpureType.float32 => "float32"
  | ImpureType.uint8 => "uint8"
  | ImpureType.uint16 => "uint16"
  | ImpureType.uint32 => "uint32"
  | _ => "uint64"

def letValue (decl : LetDecl .impure) : M String := do
  let ty := decl.type
  match decl.value with
    | .ctor info args =>
      if ty.isStruct then
        let st := tyStr ty
        let mut v ← undef st
        for a in args, i in 0...args.size do
          v ← insert v (← argVal a) st i
        pure v
      else if info.size == 0 && info.usize == 0 && info.ssize == 0 then
        ptrConst (2 * info.cidx + 1)
      else
        let x ← allocCtor info
        ctorSet x args
        pure x
    | .reset n x =>
      let xv ← getVar x
      let excl ← rt "lean_is_exclusive" #[(xv, ptrTy)] "i1"
      let bt ← freshBlock; let be ← freshBlock; let bj ← freshBlock
      let r ← fresh
      line s!"llvm.cond_br {excl}, {bt}, {be}"
      line s!"{bt}:"
      for i in 0...n do
        rt_ "lean_ctor_release" #[(xv, ptrTy), (← i32c i, "i32")]
      line s!"llvm.br {bj}({xv} : !llvm.ptr)"
      line s!"{be}:"
      rt_ "lean_dec_ref" #[(xv, ptrTy)]
      line s!"llvm.br {bj}({box0} : !llvm.ptr)"
      line s!"{bj}({r}: !llvm.ptr):"
      pure r
    | .reuse x info update args =>
      let xv ← getVar x
      let sc ← rt "lean_is_scalar" #[(xv, ptrTy)] "i8"
      let z ← const "i8" 0
      let c ← fresh
      line s!"{c} = llvm.icmp \"ne\" {sc}, {z} : i8"
      let bt ← freshBlock; let be ← freshBlock; let bj ← freshBlock
      let r ← fresh
      line s!"llvm.cond_br {c}, {bt}, {be}"
      line s!"{bt}:"
      let n ← allocCtor info
      line s!"llvm.br {bj}({n} : !llvm.ptr)"
      line s!"{be}:"
      if update then
        rt_ "lean_ctor_set_tag" #[(xv, ptrTy), (← const "i8" info.cidx, "i8")]
      line s!"llvm.br {bj}({xv} : !llvm.ptr)"
      line s!"{bj}({r}: !llvm.ptr):"
      ctorSet r args
      pure r
    | .oproj i x =>
      let xt ← getType x
      if xt.isStruct then extract (← getVar x) (tyStr xt) i
      else rt "lean_ctor_get" #[(← getVar x, ptrTy), (← i32c i, "i32")] ptrTy
    | .uproj i x => rt "lean_ctor_get_usize" #[(← getVar x, ptrTy), (← i32c i, "i32")] "i64"
    | .sproj n off x =>
      rt s!"lean_ctor_get_{sprojOp ty}" #[(← getVar x, ptrTy), (← i32c (8 * n + off), "i32")] (tyStr ty)
    | .fap fn args => emitFap fn args ty
    | .pap fn args =>
      let some sig ← getImpureSignature? fn | throwError s!"no signature for {fn}"
      let sym ← toCName fn
      unless (← get).defined.contains sym do
        ensureDecl sym (sigText (sigOfDecl sym fn sig.params sig.type) false none)
      let x ← rt "lean_alloc_closure" #[(← addressOf sym, ptrTy), (← i32c sig.params.size, "i32"),
        (← i32c args.size, "i32")] ptrTy
      for a in args, i in 0...args.size do
        rt_ "lean_closure_set" #[(x, ptrTy), (← i32c i, "i32"), (← argVal a, ptrTy)]
      pure x
    | .fvar f args =>
      let fv ← getVar f
      if args.size > closureMaxArgs then
        let arr ← entryAlloca s!"!llvm.array<{args.size} x ptr>"
        for a in args, i in 0...args.size do
          let p ← fresh
          line s!"{p} = llvm.getelementptr {arr}[{i}] : (!llvm.ptr) -> !llvm.ptr, !llvm.ptr"
          line s!"llvm.store {← argVal a}, {p} : !llvm.ptr, !llvm.ptr"
        rt "lean_apply_m" #[(fv, ptrTy), (← i32c args.size, "i32"), (arr, ptrTy)] ptrTy
      else
        let avs ← args.mapM argVal
        rt s!"lean_apply_{args.size}" (#[(fv, ptrTy)] ++ avs.map (·, ptrTy)) ptrTy
    | .box bty x =>
      let xv ← getVar x
      if bty.isStruct then
        let tys := bty.structFields
        let o ← rt "lean_alloc_ctor" #[(← i32c 0, "i32"), (← i32c tys.size, "i32"), (← i32c 0, "i32")] ptrTy
        for ft in tys, i in 0...tys.size do
          let f ← extract xv (tyStr bty) i
          let f ← if ft.isScalar then boxScalar f ft else pure f
          rt_ "lean_ctor_set" #[(o, ptrTy), (← i32c i, "i32"), (f, ptrTy)]
        pure o
      else boxScalar xv bty
    | .unbox x =>
      let xv ← getVar x
      match ty with
      | ImpureType.usize => rt "lean_unbox_usize" #[(xv, ptrTy)] "i64"
      | ImpureType.uint32 => rt "lean_unbox_uint32" #[(xv, ptrTy)] "i32"
      | ImpureType.uint64 => rt "lean_unbox_uint64" #[(xv, ptrTy)] "i64"
      | ImpureType.float => rt "lean_unbox_float" #[(xv, ptrTy)] "f64"
      | ImpureType.float32 => rt "lean_unbox_float32" #[(xv, ptrTy)] "f32"
      | _ =>
        let u ← rt "lean_unbox" #[(xv, ptrTy)] "i64"
        if ty == ImpureType.uint8 || ty == ImpureType.uint16 then
          let r ← fresh
          line s!"{r} = llvm.trunc {u} : i64 to {tyStr ty}"
          pure r
        else if ty == ImpureType.uint64 then pure u
        else throwError s!"cannot unbox to {ty}"
    | .isShared x =>
      let e ← rt "lean_is_exclusive" #[(← getVar x, ptrTy)] "i1"
      let t ← fresh
      line s!"{t} = llvm.mlir.constant(true) : i1"
      let n ← fresh
      line s!"{n} = llvm.xor {e}, {t} : i1"
      let r ← fresh
      line s!"{r} = llvm.zext {n} : i1 to i8"
      pure r
    | .lit v =>
      match v with
      | .uint8 v => const "i8" v.toNat
      | .uint16 v => const "i16" v.toNat
      | .uint32 v => const "i32" v.toNat
      | .uint64 v | .usize v => const "i64" v.toNat
      | .nat v =>
        if v < UInt32.size then rt "lean_unsigned_to_nat" #[(← i32c v, "i32")] ptrTy
        else if v < UInt64.size then rt "lean_uint64_to_nat" #[(← i64c v, "i64")] ptrTy
        else rt "lean_cstr_to_nat" #[(← addressOf (← stringGlobal (toString v)), ptrTy)] ptrTy
      | .str s =>
        let g ← addressOf (← stringGlobal s)
        rt "lean_mk_string_unchecked" #[(g, ptrTy), (← i64c s.utf8ByteSize, "i64"),
          (← i64c s.length, "i64")] ptrTy
    | .erased => pure box0
where
  emitFap (fn : Name) (args : Array (Arg .impure)) (ty : Expr) : M String := do
    let some sig ← getImpureSignature? fn | throwError s!"no signature for {fn}"
    let ps := sig.params
    match getExternAttrData? (← getEnv) fn |>.bind (getExternEntryFor · `c) with
    | some (.standard _ cfn) =>
      let pas := ps.zip args |>.filter fun (p, _) => !(p.type.isVoid || p.type.isErased)
      let avs ← pas.mapM fun (_, a) => argVal a
      callFn { sym := cfn, params := pas.map (·.1.type), ret := sig.type } avs
    | some (.inline ..) => throwError s!"inline extern patterns are not supported: {fn}"
    | some .opaque | none =>
      if ps.isEmpty then
        readConst fn ty
      else
        let sym ← toCName fn
        let pas := ps.zip args |>.filter fun (p, _) => !p.type.isVoid
        let avs ← pas.mapM fun (_, a) => argVal a
        callFn (sigOfDecl sym fn ps sig.type) avs
    | _ => throwError s!"failed to emit extern application '{fn}'"

def emitLetDecl (decl : LetDecl .impure) : M Unit := do
  setVar decl.fvarId (← letValue decl)

def emitTailCall (decl : LetDecl .impure) : M Unit := do
  let .fap _ args := decl.value | unreachable!
  let ps := (← read).currParams
  let pas := ps.zip args |>.filter fun (p, _) => !p.type.isVoid
  let avs ← pas.mapM fun (_, a) => argVal a
  if avs.isEmpty then
    line "llvm.br ^start"
  else
    line s!"llvm.br ^start({", ".intercalate avs.toList} : {", ".intercalate (pas.map (tyStr ·.1.type)).toList})"

def emitInc (x : FVarId) (n : Nat) (check : Bool) : M Unit := do
  let t ← getType x
  let xv ← getVar x
  let one (v : String) (check : Bool) : M Unit := do
    if n == 1 then rt_ (if check then "lean_inc" else "lean_inc_ref") #[(v, ptrTy)]
    else rt_ (if check then "lean_inc_n" else "lean_inc_ref_n") #[(v, ptrTy), (← i64c n, "i64")]
  if t.isStruct then
    for ft in t.structFields, i in 0...t.structFields.size do
      if ft.isPossibleRef then
        one (← extract xv (tyStr t) i) (ft != ImpureType.object)
  else one xv check

def emitDec (x : FVarId) (n : Nat) (check : Bool) (objs? : Option Nat) : M Unit := do
  unless n == 1 do throwError "dec with n > 1"
  let t ← getType x
  let xv ← getVar x
  if t.isStruct then
    for ft in t.structFields, i in 0...t.structFields.size do
      if ft.isPossibleRef then
        rt_ (if ft != ImpureType.object then "lean_dec" else "lean_dec_ref") #[(← extract xv (tyStr t) i, ptrTy)]
  else
    match objs? with
    | some objs => rt_ "lean_dec_ref_known" #[(xv, ptrTy), (← i32c objs, "i32")]
    | none => rt_ (if check then "lean_dec" else "lean_dec_ref") #[(xv, ptrTy)]

def emitReturn (x : FVarId) : M Unit := do
  let v ← getVar x
  let rt' := (← read).retTy
  match retABI rt' with
  | .direct => line s!"llvm.return {v} : {tyStr rt'}"
  | .coerced ebs =>
    let c ← encodeStruct v rt' ebs
    line s!"llvm.return {c} : {coercedTy rt'.structFields ebs}"
  | .sret =>
    line s!"llvm.store {v}, {(← read).sretPtr?.get!} : {tyStr rt'}, !llvm.ptr"
    line "llvm.return"

def jpParamList (ps : Array (Param .impure)) : String :=
  ", ".intercalate (ps.map fun p => s!"{varName p.binderName}: {tyStr p.type}").toList

mutual

partial def emitBlock (code : Code .impure) (jps : Array (FunDecl .impure)) :
    M (Array (FunDecl .impure)) := do
  match code with
  | .jp decl k =>
    modify fun st => { st with jps := st.jps.insert decl.fvarId { label := blockName decl.binderName, params := decl.params } }
    for p in decl.params do setVar p.fvarId (varName p.binderName)
    emitBlock k (jps.push decl)
  | .let decl k =>
    if ← isTailCall code then
      emitTailCall decl
      return jps
    emitLetDecl decl
    emitBlock k jps
  | .inc x n check persistent k =>
    unless persistent do emitInc x n check
    emitBlock k jps
  | .dec x n check persistent objs? k =>
    unless persistent do emitDec x n check objs?
    emitBlock k jps
  | .del x k =>
    rt_ "lean_del_object" #[(← getVar x, ptrTy)]
    emitBlock k jps
  | .setTag x cidx k =>
    rt_ "lean_ctor_set_tag" #[(← getVar x, ptrTy), (← const "i8" cidx, "i8")]
    emitBlock k jps
  | .oset x i y k =>
    rt_ "lean_ctor_set" #[(← getVar x, ptrTy), (← i32c i, "i32"), (← argVal y, ptrTy)]
    emitBlock k jps
  | .uset x i y k =>
    rt_ "lean_ctor_set_usize" #[(← getVar x, ptrTy), (← i32c i, "i32"), (← getVar y, "i64")]
    emitBlock k jps
  | .sset x i off y ty k =>
    rt_ s!"lean_ctor_set_{sprojOp ty}" #[(← getVar x, ptrTy), (← i32c (8 * i + off), "i32"), (← getVar y, tyStr ty)]
    emitBlock k jps
  | .cases cs =>
    emitCases cs
    return jps
  | .return x =>
    emitReturn x
    return jps
  | .jmp j args =>
    let some info := (← get).jps[j]? | throwError "unknown join point"
    if info.params.isEmpty then
      line s!"llvm.br {info.label}"
    else
      let avs ← args.mapM argVal
      line s!"llvm.br {info.label}({", ".intercalate avs.toList} : {", ".intercalate (info.params.map (tyStr ·.type)).toList})"
    return jps
  | .unreach .. =>
    rt_ "lean_internal_panic_unreachable" #[]
    line "llvm.unreachable"
    return jps

partial def emitCases (cs : Cases .impure) : M Unit := do
  let t ← getType cs.discr
  let dv ← getVar cs.discr
  let (tag, tagTy) ← if t.isObj then do
      let r ← rt "lean_obj_tag" #[(dv, ptrTy)] "i32"
      pure (r, "i32")
    else pure (dv, tyStr t)
  if h : cs.alts.size = 2 then
    if let .ctorAlt info k := cs.alts[0] then
      let c ← const tagTy info.cidx
      let cmp ← fresh
      line s!"{cmp} = llvm.icmp \"eq\" {tag}, {c} : {tagTy}"
      let bt ← freshBlock; let be ← freshBlock
      line s!"llvm.cond_br {cmp}, {bt}, {be}"
      line s!"{bt}:"
      emitCode k
      line s!"{be}:"
      emitCode cs.alts[1].getCode
      return
  let alts := ensureHasDefault cs.alts
  let labels ← alts.mapM fun _ => freshBlock
  let mut dflt := none
  let mut cases := #[]
  let bits := if tagTy == "i8" then 8 else if tagTy == "i16" then 16 else if tagTy == "i32" then 32 else 64
  for alt in alts, l in labels do
    match alt with
    | .ctorAlt info _ => cases := cases.push s!"{intLit info.cidx bits}: {l}"
    | .default _ => dflt := some l
  let deflt := dflt.getD labels[0]!
  line s!"llvm.switch {tag} : {tagTy}, {deflt} [{", ".intercalate cases.toList}]"
  for alt in alts, l in labels do
    line s!"{l}:"
    emitCode alt.getCode

partial def emitCode (code : Code .impure) : M Unit := do
  let jps ← emitBlock code #[]
  for jp in jps do
    if jp.params.isEmpty then line s!"{blockName jp.binderName}:"
    else line s!"{blockName jp.binderName}({jpParamList jp.params}):"
    emitCode jp.value

end

def emitDecl (decl : Decl .impure) : M Unit := do
  let env ← getEnv
  if hasInitAttr env decl.name || isSimpleGroundDecl env decl.name then return
  let .code code := decl.value | return
  let ps := decl.params
  let initSym ← toCInitName decl.name
  let cname ← toCName decl.name
  let exporting := (← read).exporting
  let (sig, linkage) : FnSig × String :=
    if ps.isEmpty then ({ sym := initSym, params := #[], ret := decl.type }, "internal")
    else (sigOfDecl cname decl.name ps decl.type, if exporting then "" else "hidden")
  let vps := paramsWithoutVoid ps
  let abi := retABI decl.type
  let sret := match abi with | .sret => true | _ => false
  let nArgs := (if sret then 1 else 0) + (if sig.arrayArgs then 1 else vps.size)
  let argNames := (Array.range nArgs).map (s!"%arg{·}")
  modify fun st => { st with body := #[], entry := #[], vars := {}, jps := {}, counter := 0 }
  for p in ps do
    setVar p.fvarId (if p.type.isVoid then box0 else varName p.binderName)
  let firstArg := if sret then 1 else 0
  let sretPtr? := if sret then some "%arg0" else none
  withReader (fun c => { c with currFn := decl.name, currParams := ps, retTy := decl.type, sretPtr? }) do
    if vps.isEmpty then line "^start:" else line s!"^start({jpParamList vps}):"
    emitCode code
  let st ← get
  addTop (sigText sig true (some argNames) linkage ++ " attributes {passthrough = [\"nounwind\"]} {")
  addTop "  %one = llvm.mlir.constant(1 : i64) : i64"
  addTop "  %box0i = llvm.mlir.constant(1 : i64) : i64"
  addTop "  %box0 = llvm.inttoptr %box0i : i64 to !llvm.ptr"
  for l in st.entry do addTop ("  " ++ l)
  let mut startArgs := #[]
  if sig.arrayArgs then
    for i in 0...vps.size do
      addTop s!"  %ap{i} = llvm.getelementptr %arg{firstArg}[{i}] : (!llvm.ptr) -> !llvm.ptr, !llvm.ptr"
      addTop s!"  %av{i} = llvm.load %ap{i} : !llvm.ptr -> !llvm.ptr"
      startArgs := startArgs.push s!"%av{i}"
  else
    startArgs := (Array.range vps.size).map fun i => s!"%arg{i + firstArg}"
  if startArgs.isEmpty then addTop "  llvm.br ^start"
  else addTop s!"  llvm.br ^start({", ".intercalate startArgs.toList} : {", ".intercalate (vps.map (tyStr ·.type)).toList})"
  for l in st.body do
    addTop (if l.startsWith "^" then l else "  " ++ l)
  addTop "}"

/-! ## Module initialization and `main` -/

/-- Emits a function body from `mk` with fresh per-function state. -/
def emitFunction (header : String) (mk : M Unit) : M Unit := do
  modify fun st => { st with body := #[], entry := #[], vars := {}, jps := {}, counter := 0 }
  mk
  let st ← get
  addTop (header ++ " attributes {passthrough = [\"nounwind\"]} {")
  addTop "  %one = llvm.mlir.constant(1 : i64) : i64"
  addTop "  %box0i = llvm.mlir.constant(1 : i64) : i64"
  addTop "  %box0 = llvm.inttoptr %box0i : i64 to !llvm.ptr"
  for l in st.entry do addTop ("  " ++ l)
  for l in st.body do
    addTop (if l.startsWith "^" then l else "  " ++ l)
  addTop "}"

/-- `res = <call>; if (lean_io_result_is_error(res)) return res;` -/
def withErrRet (res : String) : M Unit := do
  let e ← rt "lean_io_result_is_error" #[(res, ptrTy)] "i1"
  let bErr ← freshBlock; let bOk ← freshBlock
  line s!"llvm.cond_br {e}, {bErr}, {bOk}"
  line s!"{bErr}:"
  line s!"llvm.return {res} : !llvm.ptr"
  line s!"{bOk}:"

def storeGlobal (sym : String) (v : String) (ty : String) : M Unit := do
  line s!"llvm.store {v}, {← addressOf sym} : {ty}, !llvm.ptr"

def callNoArgs (f : Name) : M String := do
  let some sig ← getImpureSignature? f | throwError s!"no signature for {f}"
  let sym ← toCName f
  callFn (sigOfDecl sym f sig.params sig.type) #[]

def emitDeclInit (decl : Decl .impure) (isBuiltin : Bool) : M Unit := do
  let env ← getEnv
  if (isBuiltin && isIOUnitBuiltinInitFn env decl.name) || isIOUnitInitFn env decl.name then
    let res ← callNoArgs decl.name
    withErrRet res
    rt_ "lean_dec_ref" #[(res, ptrTy)]
  else if decl.params.isEmpty then
    let cname ← toCName decl.name
    if let some initFn := (guard isBuiltin *> getBuiltinInitFnNameFor? env decl.name) <|> getInitFnNameFor? env decl.name then
      let res ← callNoArgs initFn
      withErrRet res
      let v ← rt "lean_io_result_get_value" #[(res, ptrTy)] ptrTy
      if decl.type.isScalar then
        let u ← match decl.type with
          | ImpureType.usize => rt "lean_unbox_usize" #[(v, ptrTy)] "i64"
          | ImpureType.uint32 => rt "lean_unbox_uint32" #[(v, ptrTy)] "i32"
          | ImpureType.uint64 => rt "lean_unbox_uint64" #[(v, ptrTy)] "i64"
          | ImpureType.float => rt "lean_unbox_float" #[(v, ptrTy)] "f64"
          | ImpureType.float32 => rt "lean_unbox_float32" #[(v, ptrTy)] "f32"
          | _ => do
            let u ← rt "lean_unbox" #[(v, ptrTy)] "i64"
            let r ← fresh
            line s!"{r} = llvm.trunc {u} : i64 to {tyStr decl.type}"
            pure r
        storeGlobal cname u (tyStr decl.type)
      else
        storeGlobal cname v (tyStr decl.type)
        if decl.type.isObj then rt_ "lean_mark_persistent" #[(v, ptrTy)]
      rt_ "lean_dec_ref" #[(res, ptrTy)]
    else if !(isClosedTermName env decl.name || isSimpleGroundDecl env decl.name) then
      let v ← callFn { sym := ← toCInitName decl.name, params := #[], ret := decl.type } #[]
      storeGlobal cname v (tyStr decl.type)
      if decl.type.isObj then rt_ "lean_mark_persistent" #[(v, ptrTy)]

def getModInitFn (phases : IRPhases) : M String := do
  let pkg? := (← getEnv).getModulePackage?
  return mkModuleInitializationFunctionName (phases := phases) (← read).modName pkg?

def vis : M String := return if (← read).exporting then "" else "hidden "

def initFnDecl (fn : String) : String :=
  s!"llvm.func @{fn}(i8 {"{"}llvm.noundef, llvm.zeroext{"}"}) -> !llvm.ptr"

def callImportInit (fn : String) : M Unit := do
  ensureDecl fn (initFnDecl fn)
  let r ← fresh
  line s!"{r} = llvm.call @{fn}(%arg0) : (i8) -> !llvm.ptr"
  withErrRet r
  rt_ "lean_dec_ref" #[(r, ptrTy)]

/-- The guard at the start of a module initializer. -/
def initGuard (flag : String) : M Unit := do
  globalDef flag "internal" false "i8" (const "i8" 0)
  let f ← fresh
  line s!"{f} = llvm.load {← addressOf flag} : !llvm.ptr -> i8"
  let z ← const "i8" 0
  let c ← fresh
  line s!"{c} = llvm.icmp \"ne\" {f}, {z} : i8"
  let bDone ← freshBlock; let bGo ← freshBlock
  line s!"llvm.cond_br {c}, {bDone}, {bGo}"
  line s!"{bDone}:"
  let ok ← rt "lean_io_result_mk_ok" #[(box0, ptrTy)] ptrTy
  line s!"llvm.return {ok} : !llvm.ptr"
  line s!"{bGo}:"
  storeGlobal flag (← const "i8" 1) "i8"

def returnOk : M Unit := do
  let ok ← rt "lean_io_result_mk_ok" #[(box0, ptrTy)] ptrTy
  line s!"llvm.return {ok} : !llvm.ptr"

def emitInitFn (phases : IRPhases) : M Unit := do
  let env ← getEnv
  let impInitFns ← env.imports.filterMapM fun imp => do
    if phases != .all && imp.isMeta != (phases == .comptime) then
      return none
    let some idx := env.getModuleIdx? imp.module
      | throwError "(internal) import without module index"
    let pkg? := env.getModulePackageByIdx? idx
    return some <| mkModuleInitializationFunctionName
      (phases := if phases == .all then .all else if imp.isMeta then .runtime else phases) imp.module pkg?
  let modName := (← read).modName
  let leanInitFn? :=
    if phases == .comptime then none
    else if usesModuleFrom env `Lean && !(`Lean).isPrefixOf modName then some "lean_initialize"
    else some "lean_initialize_runtime_module"
  let flag := s!"_G_{mkModuleInitializationPrefix phases}initialized"
  let fn ← getModInitFn phases
  emitFunction s!"llvm.func {← vis}@{fn}(%arg0: i8 {"{"}llvm.noundef, llvm.zeroext{"}"}) -> !llvm.ptr" do
    initGuard flag
    if let some f := leanInitFn? then rt_ f #[]
    for f in impInitFns do callImportInit f
    for decl in (← read).localDecls do
      if phases == .all || (phases == .comptime) == isMarkedMeta env decl.name then
        emitDeclInit decl (isBuiltin := phases != .comptime)
    returnOk

def emitLegacyInitFn : M Unit := do
  let env ← getEnv
  let impInitFns ← env.imports.mapM fun imp => do
    let some idx := env.getModuleIdx? imp.module
      | throwError "(internal) import without module index"
    return mkModuleInitializationFunctionName imp.module (env.getModulePackageByIdx? idx)
  let fn ← getModInitFn .all
  let rtFn ← getModInitFn .runtime
  let ctFn ← getModInitFn .comptime
  emitFunction s!"llvm.func {← vis}@{fn}(%arg0: i8 {"{"}llvm.noundef, llvm.zeroext{"}"}) -> !llvm.ptr" do
    initGuard "_G_initialized"
    for f in impInitFns do callImportInit f
    callImportInit rtFn
    callImportInit ctFn
    let r ← fresh
    line s!"{r} = llvm.call @{fn}(%arg0) : (i8) -> !llvm.ptr"
    line s!"llvm.return {r} : !llvm.ptr"

def emitMainFnIfNeeded : M Unit := do
  let some decl := (← read).localDecls.find? (·.name == `main) | return
  let ps := decl.params
  if ps.size != 1 && ps.size != 2 then
    throwError "invalid main function, incorrect arity when generating code"
  let env ← getEnv
  let mainSig := sigOfDecl "_lean_main" `main ps decl.type
  emitFunction "llvm.func internal @run_main(%arg0: i32, %arg1: !llvm.ptr) -> !llvm.ptr" do
    if (paramsWithoutVoid ps).size == 1 then
      let bLoop ← freshBlock; let bBody ← freshBlock; let bDone ← freshBlock
      line s!"llvm.br {bLoop}(%arg0, {box0} : i32, !llvm.ptr)"
      line s!"{bLoop}(%i: i32, %in: !llvm.ptr):"
      let one ← i32c 1
      let c ← fresh
      line s!"{c} = llvm.icmp \"sgt\" %i, {one} : i32"
      line s!"llvm.cond_br {c}, {bBody}, {bDone}"
      line s!"{bBody}:"
      let i' ← fresh
      line s!"{i'} = llvm.sub %i, {one} : i32"
      let ix ← fresh
      line s!"{ix} = llvm.sext {i'} : i32 to i64"
      let p ← fresh
      line s!"{p} = llvm.getelementptr %arg1[{ix}] : (!llvm.ptr, i64) -> !llvm.ptr, !llvm.ptr"
      let a ← fresh
      line s!"{a} = llvm.load {p} : !llvm.ptr -> !llvm.ptr"
      let n ← rt "lean_alloc_ctor" #[(← i32c 1, "i32"), (← i32c 2, "i32"), (← i32c 0, "i32")] ptrTy
      let s ← rt "lean_mk_string" #[(a, ptrTy)] ptrTy
      rt_ "lean_ctor_set" #[(n, ptrTy), (← i32c 0, "i32"), (s, ptrTy)]
      rt_ "lean_ctor_set" #[(n, ptrTy), (← i32c 1, "i32"), ("%in", ptrTy)]
      line s!"llvm.br {bLoop}({i'}, {n} : i32, !llvm.ptr)"
      line s!"{bDone}:"
      let r ← callFn mainSig #["%in"]
      line s!"llvm.return {r} : !llvm.ptr"
    else
      let r ← callFn mainSig #[]
      line s!"llvm.return {r} : !llvm.ptr"
  let initFn ← getModInitFn (if env.header.isModule then .runtime else .all)
  let retTy := env.find? `main |>.get! |>.type |>.getForallBody |>.appArg!
  let hasExitCode := retTy.isConstOf ``UInt32
  emitFunction s!"llvm.func {← vis}@main(%arg0: i32, %arg1: !llvm.ptr) -> i32" do
    let argv ← rt "lean_setup_args" #[("%arg0", "i32"), ("%arg1", ptrTy)] ptrTy
    ensureDecl initFn (initFnDecl initFn)
    let res ← fresh
    line s!"{res} = llvm.call @{initFn}({← const "i8" 1}) : (i8) -> !llvm.ptr"
    rt_ "lean_io_mark_end_initialization" #[]
    let ok ← rt "lean_io_result_is_ok" #[(res, ptrTy)] "i1"
    let bRun ← freshBlock; let bFin ← freshBlock
    line s!"llvm.cond_br {ok}, {bRun}, {bFin}({res} : !llvm.ptr)"
    line s!"{bRun}:"
    rt_ "lean_dec_ref" #[(res, ptrTy)]
    rt_ "lean_init_task_manager" #[]
    let res2 ← rt "lean_run_main" #[(← addressOf "run_main", ptrTy), ("%arg0", "i32"), (argv, ptrTy)] ptrTy
    line s!"llvm.br {bFin}({res2} : !llvm.ptr)"
    line s!"{bFin}(%res: !llvm.ptr):"
    rt_ "lean_finalize_task_manager" #[]
    let ok2 ← rt "lean_io_result_is_ok" #[("%res", ptrTy)] "i1"
    let bOk ← freshBlock; let bErr ← freshBlock
    line s!"llvm.cond_br {ok2}, {bOk}, {bErr}"
    line s!"{bOk}:"
    let ret ← if hasExitCode then
        rt "lean_unbox_uint32" #[(← rt "lean_io_result_get_value" #[("%res", ptrTy)] ptrTy, ptrTy)] "i32"
      else i32c 0
    rt_ "lean_dec_ref" #[("%res", ptrTy)]
    line s!"llvm.return {ret} : i32"
    line s!"{bErr}:"
    rt_ "lean_io_result_show_error" #[("%res", ptrTy)]
    rt_ "lean_dec_ref" #[("%res", ptrTy)]
    line s!"llvm.return {← i32c 1} : i32"

/-! ## Module -/

def dataLayout := "e-m:e-p270:32:32-p271:32:32-p272:64:64-i64:64-i128:128-f80:128-n8:16:32:64-S128"

def emitModule : M String := do
  let env ← getEnv
  -- Symbols this module defines.
  let mut defined : Std.HashSet String := {}
  for decl in (← read).localDecls do
    if getExternNameFor env `c decl.name |>.isSome then continue
    let cname ← toCName decl.name
    if isSimpleGroundDecl env decl.name || isClosedTermName env decl.name || decl.params.isEmpty then
      defined := defined.insert cname
    if let .code _ := decl.value then
      unless hasInitAttr env decl.name do
        let initSym ← toCInitName decl.name
        defined := defined.insert (if decl.params.isEmpty then initSym else cname)
  for ph in [IRPhases.all, .runtime, .comptime] do
    defined := defined.insert (← getModInitFn ph)
  defined := defined.insert "run_main" |>.insert "main"
  modify fun st => { st with defined }
  emitFnDecls
  for decl in (← read).localDecls do
    let decl ← decl.internalize (uniqueIdents := true)
    try emitDecl decl
    catch err => throwError m!"{err.toMessageData}\ncompiling:\n{decl.name}"
  if env.header.isModule then
    emitInitFn .runtime
    emitInitFn .comptime
    emitLegacyInitFn
  else
    emitInitFn .all
  emitMainFnIfNeeded
  let st ← get
  let mut out := s!"module attributes {"{"}llvm.data_layout = \"{dataLayout}\", llvm.target_triple = \"x86_64-pc-linux-gnu\"{"}"} {"{"}\n"
  for sym in st.declOrder do
    out := out ++ "  " ++ st.decls[sym]! ++ "\n"
  for l in st.top do
    out := out ++ "  " ++ l ++ "\n"
  return out ++ "}\n"

def emitMLIR (modName : Name) (exporting : Bool) : CoreM String := do
  let decls := (← getLocalImpureDecls).filter (!isViaWrapperName ·)
  let (localDecls, _) ← collectUsedDecls decls
  let env ← getEnv
  let indexMap := getImpureDeclIndices env decls
  let localDecls := localDecls.qsort fun l r => indexMap[l.name]! < indexMap[r.name]!
  let (s, _) ← emitModule
    |>.run { localDecls, modName, exporting }
    |>.run {}
    |>.run (phase := .impure)
  return s

end MLIRBackend

def main (args : List String) : IO UInt32 := do
  let modName :: file :: mlirOut :: rest := args
    | IO.eprintln "usage: EmitMLIR <module> <file.lean> <out.mlir> [<out.c>]"; return 1
  let modName := modName.toName
  initSearchPath (← findSysroot)
  unsafe enableInitializersExecution
  let input ← IO.FS.readFile file
  let some env ← Elab.runFrontend input {} file modName | return 1
  let ctx : Core.Context := { fileName := file, fileMap := default }
  if let [cOut] := rest then
    IO.FS.writeFile cOut (← (Compiler.LCNF.emitC modName).toIO' ctx { env })
  let exporting := (← IO.getEnv "LEAN_MLIR_EXPORTING").isSome
  IO.FS.writeFile mlirOut (← (MLIRBackend.emitMLIR modName exporting).toIO' ctx { env })
  return 0
