/-!
Byte-processing kernels written in the style of verified decompressors (e.g. `lean-zstd`):
`Nat` positions, `ByteArray` accesses with `!`, small structures threaded through recursive
functions, and helpers that return tuples of scalars. Each kernel prints a checksum.
-/

/-! ## Input generation -/

def mkData (n : Nat) : ByteArray := Id.run do
  let mut s : UInt64 := 0x2545F4914F6CDD1D
  let mut out := ByteArray.emptyWithCapacity n
  for _ in [0:n] do
    s := s ^^^ (s <<< 13)
    s := s ^^^ (s >>> 7)
    s := s ^^^ (s <<< 17)
    out := out.push (s >>> 32).toUInt8
  return out

/-! ## XXH64 -/

def P1 : UInt64 := 0x9E3779B185EBCA87
def P2 : UInt64 := 0xC2B2AE3D27D4EB4F
def P3 : UInt64 := 0x165667B19E3779F9
def P4 : UInt64 := 0x85EBCA77C2B2AE63
def P5 : UInt64 := 0x27D4EB2F165667C5

@[inline] def rotl (v n : UInt64) : UInt64 := (v <<< n) ||| (v >>> (64 - n))

@[inline] def round (acc lane : UInt64) : UInt64 := rotl (acc + lane * P2) 31 * P1

@[inline] def merge (acc v : UInt64) : UInt64 := (acc ^^^ round 0 v) * P1 + P4

def readU64LE (d : ByteArray) (off : Nat) : UInt64 :=
  d[off]!.toUInt64 ||| (d[off+1]!.toUInt64 <<< 8) ||| (d[off+2]!.toUInt64 <<< 16) |||
  (d[off+3]!.toUInt64 <<< 24) ||| (d[off+4]!.toUInt64 <<< 32) ||| (d[off+5]!.toUInt64 <<< 40) |||
  (d[off+6]!.toUInt64 <<< 48) ||| (d[off+7]!.toUInt64 <<< 56)

def readU32LE (d : ByteArray) (off : Nat) : UInt64 :=
  d[off]!.toUInt64 ||| (d[off+1]!.toUInt64 <<< 8) ||| (d[off+2]!.toUInt64 <<< 16) |||
  (d[off+3]!.toUInt64 <<< 24)

def rem8 (h : UInt64) (d : ByteArray) (pos endPos : Nat) : UInt64 × Nat :=
  if pos + 8 ≤ endPos then
    rem8 (rotl (h ^^^ round 0 (readU64LE d pos)) 27 * P1 + P4) d (pos + 8) endPos
  else
    (h, pos)
termination_by endPos - pos

def rem1 (h : UInt64) (d : ByteArray) (pos endPos : Nat) : UInt64 :=
  if pos < endPos then
    rem1 (rotl (h ^^^ (d[pos]!.toUInt64 * P5)) 11 * P1) d (pos + 1) endPos
  else
    h
termination_by endPos - pos

def xxh64 (d : ByteArray) (off len : Nat) (seed : UInt64 := 0) : UInt64 :=
  let endPos := off + len
  let (h, pos) :=
    if len < 32 then
      (seed + P5, off)
    else Id.run do
      let mut a1 := seed + P1 + P2
      let mut a2 := seed + P2
      let mut a3 := seed
      let mut a4 := seed - P1
      let mut pos := off
      while pos + 32 ≤ endPos do
        a1 := round a1 (readU64LE d pos)
        a2 := round a2 (readU64LE d (pos + 8))
        a3 := round a3 (readU64LE d (pos + 16))
        a4 := round a4 (readU64LE d (pos + 24))
        pos := pos + 32
      let h := rotl a1 1 + rotl a2 7 + rotl a3 12 + rotl a4 18
      (merge (merge (merge (merge h a1) a2) a3) a4, pos)
  let h := h + len.toUInt64
  let (h, pos) := rem8 h d pos endPos
  let (h, pos) :=
    if pos + 4 ≤ endPos then
      (rotl (h ^^^ (readU32LE d pos * P1)) 23 * P2 + P3, pos + 4)
    else (h, pos)
  let h := rem1 h d pos endPos
  let h := h ^^^ (h >>> 33)
  let h := h * P2
  let h := h ^^^ (h >>> 29)
  let h := h * P3
  h ^^^ (h >>> 32)

/-- Hash many short, unaligned windows so that the tail helpers (and their tuple results) matter. -/
def benchXxhShort (d : ByteArray) (iters : Nat) : UInt64 := Id.run do
  let mut acc : UInt64 := 0
  for i in [0:iters] do
    let off := (i * 7) % (d.size - 64)
    let len := 1 + (i % 63)
    acc := acc + xxh64 d off len acc
  return acc

/-- Hash the whole buffer: dominated by the 32-byte stripe loop. -/
def benchXxhLong (d : ByteArray) (iters : Nat) : UInt64 := Id.run do
  let mut acc : UInt64 := 0
  for i in [0:iters] do
    acc := acc + xxh64 d (i % 8) (d.size - 8) acc
  return acc

/-! ## XXH64 stripe loop, verified style

Accesses carry in-bounds proofs instead of being checked at runtime.
-/

@[inline] def readU64LEProof (d : ByteArray) (off : Nat) (h : off + 8 ≤ d.size) : UInt64 :=
  d[off].toUInt64 ||| (d[off+1].toUInt64 <<< 8) ||| (d[off+2].toUInt64 <<< 16) |||
  (d[off+3].toUInt64 <<< 24) ||| (d[off+4].toUInt64 <<< 32) ||| (d[off+5].toUInt64 <<< 40) |||
  (d[off+6].toUInt64 <<< 48) ||| (d[off+7].toUInt64 <<< 56)

def stripesProof (d : ByteArray) (a1 a2 a3 a4 : UInt64) (pos : Nat) : UInt64 :=
  if h : pos + 32 ≤ d.size then
    stripesProof d (round a1 (readU64LEProof d pos (by omega)))
      (round a2 (readU64LEProof d (pos + 8) (by omega)))
      (round a3 (readU64LEProof d (pos + 16) (by omega)))
      (round a4 (readU64LEProof d (pos + 24) (by omega))) (pos + 32)
  else
    rotl a1 1 + rotl a2 7 + rotl a3 12 + rotl a4 18
termination_by d.size - pos

def benchXxhProof (d : ByteArray) (iters : Nat) : UInt64 := Id.run do
  let mut acc : UInt64 := 0
  for i in [0:iters] do
    acc := acc + stripesProof d (acc + P1 + P2) (acc + P2) acc (acc - P1) (i % 8)
  return acc

/-! ## Bit reader -/

structure BitReader where
  data : ByteArray
  pos : Nat
  buf : UInt64
  cnt : Nat

def BitReader.refill (br : BitReader) : BitReader :=
  if _h : br.cnt ≤ 56 ∧ br.pos < br.data.size then
    BitReader.refill
      { br with buf := br.buf ||| (br.data[br.pos]!.toUInt64 <<< br.cnt.toUInt64),
                pos := br.pos + 1, cnt := br.cnt + 8 }
  else br
termination_by br.data.size - br.pos
decreasing_by omega

/-- Read `n ≤ 32` bits, LSB first. Deliberately not inlined: it mimics an FSE/Huffman decoder step. -/
@[noinline] def BitReader.readBits (br : BitReader) (n : Nat) : UInt64 × BitReader :=
  let br := if br.cnt < n then br.refill else br
  let v := br.buf &&& ((1 <<< n.toUInt64) - 1)
  (v, { br with buf := br.buf >>> n.toUInt64, cnt := br.cnt - n })

def decodeLoop (br : BitReader) (remaining : Nat) (acc : UInt64) : UInt64 :=
  match remaining with
  | 0 => acc
  | k + 1 =>
    let (w, br) := br.readBits 3
    let (v, br) := br.readBits (w.toNat + 1)
    decodeLoop br k (acc * 31 + v)

def benchBits (d : ByteArray) (rounds : Nat) : UInt64 := Id.run do
  let mut acc : UInt64 := 0
  for _ in [0:rounds] do
    acc := decodeLoop { data := d, pos := 0, buf := 0, cnt := 0 } (d.size * 8 / 12) acc
  return acc

/-! ## LZ77-style sequence execution -/

def copyMatch (out : ByteArray) (offset len : Nat) : ByteArray := Id.run do
  let mut out := out
  let start := out.size - offset
  for i in [0:len] do
    out := out.push out[start + i]!
  return out

def execSeqs (lits : ByteArray) (n : Nat) : ByteArray := Id.run do
  let mut out := ByteArray.emptyWithCapacity (n * 24)
  let mut lp := 0
  for i in [0:n] do
    let litLen := (lits[(i * 13) % lits.size]!.toNat % 8)
    for _ in [0:litLen] do
      out := out.push lits[lp % lits.size]!
      lp := lp + 1
    if out.size > 0 then
      let offset := 1 + (lits[(i * 17) % lits.size]!.toNat * 7) % out.size
      let len := 3 + lits[(i * 5) % lits.size]!.toNat % 16
      out := copyMatch out offset len
  return out

def benchLz (d : ByteArray) (n : Nat) : UInt64 :=
  let out := execSeqs d n
  xxh64 out 0 out.size

def timed (name : String) (k : Unit → UInt64) : IO Unit := do
  let t0 ← IO.monoNanosNow
  let r := k ()
  IO.println s!"{name}: {r}"
  let t1 ← IO.monoNanosNow
  IO.println s!"measurement: {name} {(t1 - t0).toFloat / 1e9} s"

def main (args : List String) : IO Unit := do
  let scale := args.head?.bind String.toNat? |>.getD 1
  let d := mkData 65536
  timed "xxh64_short" fun _ => benchXxhShort d (200000 * scale)
  timed "xxh64_long" fun _ => benchXxhLong d (200 * scale)
  timed "xxh64_proof" fun _ => benchXxhProof d (200 * scale)
  timed "bits" fun _ => benchBits d (2 * scale)
  timed "lz" fun _ => benchLz d (20000 * scale)
