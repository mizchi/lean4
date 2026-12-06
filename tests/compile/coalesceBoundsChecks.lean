/-!
Runtime behavior of groups of checked array accesses `a[base + k]!` whose bounds checks are
coalesced by the `coalesceBoundsChecks` compiler pass, both in and out of bounds.
-/

def readU32LE (d : ByteArray) (off : Nat) : UInt32 :=
  d[off]!.toUInt32 ||| (d[off+1]!.toUInt32 <<< 8) ||| (d[off+2]!.toUInt32 <<< 16) |||
  (d[off+3]!.toUInt32 <<< 24)

/-- Offsets out of order, and an access with a different base in between. -/
def mixed (d : ByteArray) (i j : Nat) : Nat :=
  d[i+2]!.toNat + d[j]!.toNat * 1000 + d[i]!.toNat * 100 + d[i+1]!.toNat * 10

def sumPairs (a : Array Nat) (i : Nat) : Nat :=
  a[i]! + a[i+1]! * 2 + a[i+2]! * 3

/-- Accesses in different branches. -/
def branchy (d : ByteArray) (i : Nat) (b : Bool) : Nat :=
  if b then d[i]!.toNat + d[i+1]!.toNat else d[i+1]!.toNat * d[i+2]!.toNat

def loop (d : ByteArray) (pos : Nat) (acc : UInt32) : (fuel : Nat) → UInt32
  | 0 => acc
  | fuel + 1 => loop d (pos + 4) (acc + readU32LE d pos) fuel

def main (args : List String) : IO Unit := do
  -- Depend on the arguments so that the calls are not evaluated as closed terms.
  let z := args.length
  let d := ByteArray.mk ((List.range (16 + z)).map (fun i => (i * 37 + 5).toUInt8)).toArray
  IO.println (readU32LE d z)
  IO.println (readU32LE d (z + 12))
  IO.println (readU32LE d (z + 13))
  IO.println (readU32LE d (z + 20))
  IO.println (mixed d (z + 3) 7)
  IO.println (mixed d (z + 14) 0)
  IO.println (sumPairs #[1, 2, 3, 4 + z] (z + 1))
  IO.println (sumPairs #[1, 2, 3, 4 + z] (z + 2))
  IO.println (branchy d (z + 5) true)
  IO.println (branchy d (z + 5) false)
  IO.println (branchy d (z + 15) true)
  IO.println (loop d z 0 4)
  IO.println (loop d (z + 2) 0 4)
