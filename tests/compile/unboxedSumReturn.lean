/-!
Checks that functions returning values of types with several constructors, such as `Except` and
`Option`, compute the same results when their workers return the value unboxed: through recursive
readers that thread a structure, functions returning the results of others, self tail calls,
results that escape into arrays and closures, constructors without fields, values that the worker
gets boxed from elsewhere, mutual recursion, types with three constructors, payloads that cannot be
unboxed, structures nested in the result that the function allocates or gets from elsewhere, and
`EIO` actions that throw or catch errors.
-/

structure BitReader where
  data : ByteArray
  pos : Nat
  bits : Nat
  cur : UInt8

/-- Reads `n` bits MSB-first, returning an error at the end of the input. -/
partial def BitReader.go (br : BitReader) : Nat → UInt32 → Except String (UInt32 × BitReader)
  | 0, acc => .ok (acc, br)
  | k + 1, acc =>
    if br.bits == 0 then
      if br.pos < br.data.size then
        go { br with pos := br.pos + 1, bits := 8, cur := br.data[br.pos]! } (k + 1) acc
      else
        .error s!"end of input after {acc}"
    else
      let bit := (br.cur >>> (br.bits - 1).toUInt8) &&& 1
      go { br with bits := br.bits - 1 } k ((acc <<< 1) ||| bit.toUInt32)

/-- Returns the result of `go`. -/
@[noinline] def BitReader.readBits (br : BitReader) (n : Nat) : Except String (UInt32 × BitReader) :=
  br.go n 0

def sumBits (br : BitReader) (widths : List Nat) : Except String UInt32 := do
  let mut br := br
  let mut acc := 0
  for w in widths do
    let (v, br') ← br.readBits w
    br := br'
    acc := acc * 3 + v
  return acc

/-- A scalar payload and a constructor without fields. -/
@[noinline] def find? (a : Array UInt64) (x : UInt64) : Option UInt32 := Id.run do
  for h : i in [0:a.size] do
    if a[i] == x then return some i.toUInt32
  return none

/-- A payload that is a pair of scalars, found by a self tail call. -/
def search (a : Array UInt32) (i : Nat) (x : UInt32) : Option (UInt32 × UInt32) :=
  if h : i < a.size then
    if a[i] % x == 0 then some (a[i], a[i] / x) else search a (i + 1) x
  else none
termination_by a.size - i

/-- Returns a value that it gets boxed from a list. -/
@[noinline] def nth (l : List (Option UInt32)) (i : Nat) : Option UInt32 := l.getD i none

@[noinline] def parseDigit (c : Char) : Except String UInt64 :=
  if c.isDigit then .ok (c.toNat - '0'.toNat).toUInt64 else .error s!"not a digit: {c}"

def parseNat (s : String) : Except String UInt64 :=
  s.foldl (fun acc c => do return (← acc) * 10 + (← parseDigit c)) (.ok 0)

mutual
@[noinline] def evenSteps : Nat → Option UInt32
  | 0 => some 0
  | n + 1 => (oddSteps n).map (· + 1)
@[noinline] def oddSteps : Nat → Option UInt32
  | 0 => none
  | n + 1 => (evenSteps n).map (· + 1)
end

inductive Res where
  | num (x : UInt32)
  | msg (s : String) (n : UInt8)
  | none
  deriving Repr

@[noinline] def classify (x : UInt32) : Res :=
  if x % 3 == 0 then .num (x / 3) else if x % 3 == 1 then .msg s!"r{x}" x.toUInt8 else .none

@[noinline] def half (x : Float) : Option Float := if x > 0 then some (x / 2) else none

structure Entry where
  key : String
  size : UInt32
  deriving Repr

@[noinline] def mkEntry (key : String) : Entry := { key, size := key.length.toUInt32 }

inductive Found where
  | hit (e : Entry) (idx : UInt32)
  | miss
  deriving Repr

@[noinline] def lookup (keys : Array String) (i : Nat) : Option Entry :=
  if h : i < keys.size then some (mkEntry keys[i]) else none

@[noinline] def find (keys : Array String) (i : Nat) : Found :=
  if h : i < keys.size then .hit (mkEntry keys[i]) i.toUInt32 else .miss

@[noinline] def findFirst (keys : Array String) : Found := find keys 0

@[noinline] def findLocal (keys : Array String) (i : Nat) : Found :=
  if h : i < keys.size then .hit { key := keys[i], size := 3 } i.toUInt32 else .miss

def foundSize : Found → UInt32
  | .hit e i => e.size + i
  | .miss => 0

@[noinline] def step (n : Nat) : EIO String Nat := do
  if n > 100 then throw s!"too large: {n}"
  return n + 1

@[noinline] def twoSteps (n : Nat) : EIO String Nat := do
  let a ← step n
  let b ← step a
  return a + b

@[noinline] def stepOr (n : Nat) : EIO String Nat :=
  tryCatch (step n) fun _ => pure 0

def main (args : List String) : IO Unit := do
  let z := args.length
  let data := ByteArray.mk #[0xA5, 0x3C, 0xFF, 0x01, (z + 0x80).toUInt8]
  let br : BitReader := { data, pos := 0, bits := 0, cur := 0 }
  IO.println (repr (sumBits br [3, 5, 7, 1, 8, 4]))
  IO.println (repr (sumBits br [8, 8, 8, 8, 8, 1]))
  let a : Array UInt64 := #[5, 9, 13, 2, z.toUInt64 + 7]
  IO.println (repr (find? a 13, find? a 7, find? a 4))
  -- The results escape into an array.
  let rs := #[find? a 2, find? a 100, find? a 5]
  IO.println (repr rs)
  -- Through a closure.
  IO.println (repr ([9, 1, 7].map (find? a ·.toUInt64)))
  let b : Array UInt32 := #[7, 11, 26, 39, (z + 50).toUInt32]
  IO.println (repr (search b 0 13, search b 0 5, search b 0 100))
  IO.println (repr (nth [some 3, none, some (z + 5).toUInt32] 2, nth [] 1))
  IO.println (repr (parseNat "12345", parseNat "12a45"))
  IO.println (repr ((List.range 6).map evenSteps))
  IO.println (repr ((List.range 4).map fun i => classify (i.toUInt32 + z.toUInt32)))
  IO.println (repr (half 3.0, half (-1.0)))
  let keys := #["ab", "cde", s!"f{z}"]
  IO.println (repr (lookup keys 1, lookup keys 5))
  IO.println (repr (find keys 2, find keys 3, findFirst keys))
  IO.println (repr (findLocal keys 1, findLocal #[] 0))
  IO.println (repr ([0, 1, 2, 3].map fun i => foundSize (find keys i) + foundSize (findLocal keys i)))
  IO.println (repr (← (twoSteps (z + 5)).toBaseIO, ← (twoSteps (z + 100)).toBaseIO))
  IO.println (repr (← (twoSteps (z + 200)).toBaseIO, ← (stepOr (z + 200)).toBaseIO, ← (stepOr z).toBaseIO))
