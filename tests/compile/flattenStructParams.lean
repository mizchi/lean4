/-!
Runtime behavior of recursive functions whose structure parameters are flattened by the
`flattenStructParams` compiler pass: loop state tuples, user structures with scalar, erased and
polymorphic fields, parameters that escape, and parameters passed through unchanged.
-/

def sumLoop (n : Nat) : UInt64 × UInt64 × Nat := Id.run do
  let mut a : UInt64 := 1
  let mut b : UInt64 := 2
  let mut i := 0
  while i < n do
    a := a * 0x9E3779B185EBCA87 + b
    b := b ^^^ (a >>> 7)
    i := i + 1
  return (a, b, i)

structure St where
  pos : Nat
  acc : UInt32
  flag : Bool
  bound : Fin 10
  h : pos ≥ 0

def stLoop (s : St) (fuel : Nat) : St :=
  match fuel with
  | 0 => s
  | k + 1 =>
    stLoop { pos := s.pos + 1, acc := s.acc * 31 + s.pos.toUInt32, flag := !s.flag,
             bound := s.bound + 1, h := Nat.zero_le _ } k

structure Pair (α β : Type) where
  fst : α
  snd : β

def polyLoop (p : Pair Float (Pair String UInt8)) (n : Nat) : Pair Float (Pair String UInt8) :=
  if n = 0 then p
  else polyLoop ⟨p.fst * 1.5, ⟨p.snd.fst.push 'x', p.snd.snd + 3⟩⟩ (n - 1)

/-- `p` escapes into the result, so it must not be flattened. -/
def escapes (p : Nat × Nat) (n : Nat) (acc : List (Nat × Nat)) : List (Nat × Nat) :=
  match n with
  | 0 => acc
  | k + 1 => escapes (p.2, p.1 + p.2) k (p :: acc)

/-- `q` is only passed along unchanged; `p` is destructed. -/
def passThrough (p : Nat × Nat) (q : UInt64 × UInt64) (n : Nat) : Nat × UInt64 :=
  match n with
  | 0 => (p.1 + p.2, q.1 + q.2)
  | k + 1 => passThrough (p.2, p.1) q k

def mutualA (p : Nat × Nat) : Nat → Nat
  | 0 => p.1
  | k + 1 => mutualB (p.2, p.1 + 1) k
where
  mutualB (p : Nat × Nat) : Nat → Nat
    | 0 => p.2
    | k + 1 => mutualA (p.1 + 2, p.2) k

def main : IO Unit := do
  IO.println (repr (sumLoop 1000))
  let s := stLoop { pos := 0, acc := 7, flag := false, bound := 3, h := Nat.zero_le _ } 1003
  IO.println s!"{s.pos} {s.acc} {s.flag} {s.bound}"
  let p := polyLoop ⟨1.0, ⟨"", 0⟩⟩ 5
  IO.println s!"{p.fst} {p.snd.fst} {p.snd.snd}"
  IO.println (repr (escapes (0, 1) 6 []))
  IO.println (repr (passThrough (3, 4) (5, 6) 11))
  IO.println (mutualA (1, 2) 7)
