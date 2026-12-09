/-!
Exercises the constructs of `EmitMLIR.lean`: constructors, projections, join points, tail calls,
closures with more arguments than `lean_apply_n` takes, structures returned in registers, big
numbers, string and byte array literals, `IO` refs, exceptions and the exit code of `main`.
`smoke.sh` checks that the C and the MLIR builds print the same.
-/

structure P where
  a : Nat
  b : UInt8
  c : Float
  deriving Repr

inductive T where
  | leaf
  | node (l : T) (v : Nat) (r : T)

def T.insert : T → Nat → T
  | .leaf, x => .node .leaf x .leaf
  | .node l v r, x => if x < v then .node (l.insert x) v r else if x > v then .node l v (r.insert x) else .node l v r

def T.sum : T → Nat
  | .leaf => 0
  | .node l v r => l.sum + v + r.sum

def loop (n : Nat) (acc : UInt64) : UInt64 :=
  if n = 0 then acc else loop (n - 1) (acc * 6364136223846793005 + 1442695040888963407)

def findFirst? (xs : Array Nat) (p : Nat → Bool) : Option Nat := Id.run do
  for x in xs do
    if p x then return some x
  return none

def bigNat : Nat := 123456789012345678901234567890

def strs : List String := ["héllo", "wo\"rld\n", "", "∀x"]

def mkP (n : Nat) : P := { a := n, b := (n % 256).toUInt8, c := n.toFloat / 3.0 }

def divmod (a b : Nat) : Nat × Nat := (a / b, a % b)

def bytes : ByteArray := ⟨#[1, 2, 3, 250]⟩

def apply5 (f : Nat → Nat → Nat → Nat → Nat → Nat) : Nat := f 1 2 3 4 5

def manyArgs (a b c d e f g h i j k l m n o p q r : Nat) : Nat := a+b+c+d+e+f+g+h+i+j+k+l+m+n+o+p+q+r

def main (args : List String) : IO UInt32 := do
  let t := (List.range 200).foldl (fun t i => t.insert ((i * 7919) % 503)) T.leaf
  IO.println s!"sum = {t.sum}"
  IO.println s!"loop = {loop 1000000 7}"
  IO.println s!"first = {findFirst? #[1, 3, 8, 9, 12] (· % 4 == 0)}"
  IO.println s!"big = {bigNat * bigNat}"
  IO.println s!"strs = {strs} {strs.map String.length}"
  IO.println s!"p = {repr (mkP 77)}"
  IO.println s!"divmod = {divmod 1000 7}"
  IO.println s!"bytes = {bytes.toList} {bytes.size}"
  IO.println s!"apply5 = {apply5 fun a b c d e => a * b + c * d + e}"
  let f := manyArgs 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17
  IO.println s!"many = {f 18} {(List.range 3).map f}"
  IO.println s!"args = {args}"
  let r ← IO.mkRef 0
  for i in [0:10] do r.modify (· + i)
  IO.println s!"ref = {← r.get}"
  try
    throw (IO.userError "boom")
  catch e => IO.println s!"caught {e}"
  return 3
