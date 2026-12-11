import Lean

/-!
Differential test of the code generation options `compiler.flattenStructParams`,
`compiler.narrowLoopCounters`, `compiler.narrowArrayIndex`, `compiler.coalesceBoundsChecks`,
`compiler.unboxStructs`, `compiler.unboxSums`, `compiler.unboxEST` and `compiler.shareTails`. The
same kernels are compiled
with all options on, with all of them off, and with each one off, and must compute the same results
on pseudo-random inputs. The inputs include ones on which the checks fail, the loop counters are big
numbers or close to the largest scalar, and the actions throw.
-/

open Lean Elab Command

/-- The configurations: a namespace and the options that are turned off in it. -/
def configurations : List (Name × List Name) :=
  let options := [`compiler.flattenStructParams, `compiler.narrowLoopCounters,
    `compiler.narrowArrayIndex, `compiler.coalesceBoundsChecks, `compiler.unboxStructs,
    `compiler.unboxSums, `compiler.unboxEST, `compiler.shareTails]
  [(`AllOn, []), (`AllOff, options)] ++
    options.map fun o => (.mkSimple s!"No_{o.getString!}", [o])

/-- Elaborate the commands once in the namespace of each configuration. -/
elab "#differential" cmds:command* "#end_differential" : command => do
  for (ns, off) in configurations do
    elabCommand (← `(namespace $(mkIdent ns)))
    for o in off do
      elabCommand (← `(set_option $(mkIdent o) false))
    for cmd in cmds do
      elabCommand cmd
    elabCommand (← `(end $(mkIdent ns)))

#differential

/-! `coalesceBoundsChecks`: groups of checked accesses, with and without a guard. -/

def readU32 (d : ByteArray) (off : Nat) : UInt32 :=
  if off + 3 < d.size then
    d[off]!.toUInt32 ||| (d[off + 1]!.toUInt32 <<< 8) ||| (d[off + 2]!.toUInt32 <<< 16) |||
      (d[off + 3]!.toUInt32 <<< 24)
  else 0

def sumGuarded (d : ByteArray) (off : Nat) : Nat :=
  (if off < d.size then d[off]!.toNat else 1) +
    (if off + 2 < d.size then d[off + 2]!.toNat else 2) +
    (if off + 5 < d.size then d[off + 5]!.toNat * 3 else 5)

def readArray (a : Array Nat) (i : Nat) : Nat :=
  if i + 2 < a.size then a[i]! * 7 + a[i + 1]! * 3 + a[i + 2]! else i

/-! `narrowLoopCounters` and `narrowArrayIndex`: loops over buffers with `Nat` counters. -/

def xorRest (h : UInt64) (d : ByteArray) (pos endPos : Nat) : UInt64 :=
  if pos < endPos then
    if hp : pos < d.size then xorRest ((h ^^^ d[pos].toUInt64) * 1099511628211) d (pos + 1) endPos
    else h + 1
  else h
termination_by endPos - pos

def xorUpTo (h : UInt64) (d : ByteArray) (pos endPos : Nat) : UInt64 :=
  if pos < endPos then xorUpTo ((h ^^^ d[pos]!.toUInt64) * 1099511628211) d (pos + 1) endPos else h
termination_by endPos - pos

partial def stepSum (d : ByteArray) (i n step : Nat) (acc : UInt64) : UInt64 :=
  if i < n then stepSum d (i + step) n step (acc * 31 + (d[i % (d.size + 1)]?.getD 7).toUInt64)
  else acc + i.toUInt64

partial def countTo (i n : Nat) (steps : Nat) : Nat × Nat :=
  if i + 3 ≤ n then countTo (i + 3) n (steps + 1) else (i, steps)

def pairs (d : ByteArray) (acc : UInt64) (pos : Nat) : UInt64 :=
  if h : pos + 2 ≤ d.size then
    pairs d (acc * 31 + d[pos].toUInt64 * d[pos + 1].toUInt64) (pos + 2)
  else acc
termination_by d.size - pos

def rangeSum (d : ByteArray) (lo hi : Nat) : UInt64 := Id.run do
  let mut acc : UInt64 := 0
  for i in [lo:hi] do
    acc := acc * 7 + (d[i]?.getD 3).toUInt64
  return acc

/-! `narrowLoopCounters`: decreasing counters, with subtractions that may be truncated. -/

def takeBits (bits : UInt64) (n : Nat) (acc : UInt64) : UInt64 :=
  match n with
  | 0 => acc
  | k + 1 => takeBits (bits >>> 1) k ((acc <<< 1) ||| (bits &&& 1))

partial def skipBy (n step acc : Nat) : Nat :=
  if n = 0 then acc else skipBy (n - step) step (acc + 1)

partial def divBySub (n d q : Nat) : Nat × Nat :=
  if n < d then (q, n) else divBySub (n - d) d (q + 1)

/-! `flattenStructParams` and `unboxStructs`: loop state tuples and structure results. -/

def stats (d : ByteArray) : UInt64 × UInt64 × Nat := Id.run do
  let mut lo : UInt64 := 255
  let mut hi : UInt64 := 0
  let mut n := 0
  let mut i := 0
  while i < d.size do
    let b := d[i]!.toUInt64
    if b < lo then lo := b
    if b > hi then hi := b
    n := n + b.toNat
    i := i + 1
  return (lo, hi, n)

structure Acc where
  a : UInt32
  b : Bool
  c : Nat

partial def fold (d : ByteArray) (i : Nat) (acc : Acc) : Acc :=
  if h : i < d.size then
    fold d (i + 1) { a := acc.a * 3 + d[i].toUInt32, b := !acc.b, c := acc.c + i }
  else acc

/-! `unboxSums`: `Option`, `Except` and `EIO` results. -/

partial def findByte (d : ByteArray) (b : UInt8) (i : Nat) : Option Nat :=
  if h : i < d.size then if d[i] == b then some i else findByte d b (i + 1) else none

partial def decodeVarint (d : ByteArray) (i : Nat) (shift : Nat) (acc : Nat) :
    Except String (Nat × Nat) :=
  if h : i < d.size then
    let b := d[i]
    let acc := acc ||| ((b &&& 0x7f).toNat <<< shift)
    if b < 0x80 then .ok (acc, i + 1) else decodeVarint d (i + 1) (shift + 7) acc
  else .error s!"truncated at {i}"

def sumAction (d : ByteArray) (limit : Nat) : EIO String Nat := do
  let mut s := 0
  for b in d.data do
    s := s + b.toNat
    if s > limit then throw s!"over {limit}"
  return s

/-! `shareTails`: branches that return or join the results of the same calls. -/

@[noinline] def mix (d : ByteArray) (i : Nat) : UInt64 × Nat :=
  ((d[i % (d.size + 1)]?.getD 5).toUInt64 * 0x9E3779B97F4A7C15, i + 1)

def branches (d : ByteArray) (off : Nat) : UInt64 × Nat :=
  let r := if off % 3 == 0 then mix d off else if off % 5 == 1 then mix d off else (0, off)
  let s := if off % 2 == 0 then mix d (off + 1) else if off % 7 == 3 then (1, 2) else
    mix d (off + 1)
  (r.1 + s.1 * 3, r.2 + s.2)

/-! The results of all kernels on one input. -/

def results (d : ByteArray) (off : Nat) (big : Nat) : IO (Array String) := do
  let a := d.data.map (·.toNat)
  let r := #[
    toString (readU32 d off), toString (sumGuarded d off), toString (readArray a off),
    toString (xorRest 14695981039346656037 d off (off + d.size / 2)),
    toString (xorUpTo 14695981039346656037 d off (min (off + 9) d.size)),
    toString (stepSum d off (d.size + 2) (off % 5 + 1) 0),
    toString (countTo big (big + d.size) 0),
    toString (countTo (2 ^ 63 - 1 - off % 50) (2 ^ 63 - 1) 0),
    toString (countTo (2 ^ 63 - 1 - off % 50) (2 ^ 63 + 3) 0),
    toString (pairs d 0 (off % 3)), toString (rangeSum d off (d.size + 1)),
    toString (takeBits (off.toUInt64 * 0x9E3779B97F4A7C15) (off % 70) 0),
    toString (skipBy (off * 3) (off % 4 + 1) 0), toString (skipBy big (big - off % 3) 0),
    toString (divBySub (off * 11) (off % 7 + 1) 0), toString (divBySub big (big / 3 + 1) 0),
    toString (stats d), toString (repr (fold d (off % 4) ⟨1, false, 0⟩).a),
    toString (findByte d (off % 256).toUInt8 0), toString (branches d off),
    match decodeVarint d off 0 0 with | .ok (v, i) => s!"ok {v} {i}" | .error e => e]
  let e ← (sumAction d (off * 40)).toBaseIO
  return r.push (match e with | .ok n => s!"ok {n}" | .error msg => msg)

#end_differential

/-- Pseudo-random bytes. -/
def mkBytes (seed n : Nat) : ByteArray := Id.run do
  let mut out := ByteArray.emptyWithCapacity n
  let mut x := seed * 6364136223846793005 + 1442695040888963407
  for _ in [0:n] do
    x := (x * 6364136223846793005 + 1442695040888963407) % 2 ^ 64
    out := out.push (x >>> 56).toUInt8
  return out

def main : IO Unit := do
  let mut cases := 0
  let mut mismatches := 0
  let mut checksum : UInt64 := 0
  for seed in [0:120] do
    let d := mkBytes seed (seed * 7 % 97)
    let off := seed * 13 % (d.size + 5)
    let big := if seed % 3 == 0 then 2 ^ 64 + seed else 2 ^ 63 - seed
    let base ← AllOff.results d off big
    checksum := base.foldl (init := checksum) fun h s => mixHash h (hash s)
    for (name, r) in [("AllOn", ← AllOn.results d off big),
        ("No_flattenStructParams", ← No_flattenStructParams.results d off big),
        ("No_narrowLoopCounters", ← No_narrowLoopCounters.results d off big),
        ("No_narrowArrayIndex", ← No_narrowArrayIndex.results d off big),
        ("No_coalesceBoundsChecks", ← No_coalesceBoundsChecks.results d off big),
        ("No_unboxStructs", ← No_unboxStructs.results d off big),
        ("No_unboxSums", ← No_unboxSums.results d off big),
        ("No_unboxEST", ← No_unboxEST.results d off big),
        ("No_shareTails", ← No_shareTails.results d off big)] do
      cases := cases + 1
      if r != base then
        mismatches := mismatches + 1
        IO.println s!"mismatch in {name} for seed {seed}: {r} vs {base}"
  IO.println s!"{cases} comparisons, {mismatches} mismatches, checksum {checksum}"
