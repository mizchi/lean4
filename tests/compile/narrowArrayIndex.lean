/-!
Runtime behavior of array accesses whose proof-carrying `Nat` index is computed by arithmetic, which
the compiler narrows to `USize` (`ByteArray.get/set`, `Array.getInternal/set`).
-/

def mkBytes (n : Nat) : ByteArray := Id.run do
  let mut out := ByteArray.emptyWithCapacity n
  for i in [0:n] do
    out := out.push (i * 7 + 3).toUInt8
  return out

def readLE (d : ByteArray) (off : Nat) (h : off + 4 ≤ d.size) : UInt32 :=
  d[off].toUInt32 ||| (d[off+1].toUInt32 <<< 8) ||| (d[off+2].toUInt32 <<< 16) |||
  (d[off+3].toUInt32 <<< 24)

def sumLE (d : ByteArray) (pos : Nat) (acc : UInt32) : UInt32 :=
  if h : pos + 4 ≤ d.size then sumLE d (pos + 4) (acc + readLE d pos h) else acc
termination_by d.size - pos

def strided (a : Array Nat) (i : Nat) (h : 2 * i + 1 < a.size) : Nat :=
  a[2 * i + 1]

def swapPairs (a : Array String) (i : Nat) : Array String :=
  if h : i + 1 < a.size then
    let x := a[i]
    let y := a[i+1]
    let a := a.set i y
    let a := a.set (i + 1) x (by simp [a]; omega)
    swapPairs a (i + 2)
  else a
termination_by a.size - i

def bumpBytes (d : ByteArray) (i : Nat) : (fuel : Nat) → ByteArray
  | 0 => d
  | fuel + 1 =>
    if h : i + 1 < d.size then
      bumpBytes (d.set (i + 1) (d[i+1] + d[i])) (i + 2) fuel
    else d

def viaUSize (a : Array Nat) (u : USize) (h : u.toNat < a.size) : Nat :=
  a[u.toNat]

def main : IO Unit := do
  let d := mkBytes 1003
  IO.println (sumLE d 0 0)
  IO.println (sumLE d 1 0)
  let a := (Array.range 20).map (· * 10)
  IO.println (if h : 2 * 9 + 1 < a.size then strided a 9 h else 0)
  IO.println (swapPairs #["a", "b", "c", "d", "e"] 0)
  IO.println (bumpBytes (mkBytes 9) 0 9).toList
  IO.println (if h : (7 : USize).toNat < a.size then viaUSize a 7 h else 0)
