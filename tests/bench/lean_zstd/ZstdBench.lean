import Zstd.Native.Frame

/-! Decompresses each `.zst` file given on the command line `iters` times with the pure-Lean
decoder, checks the result against the original file, and prints the time per iteration. -/

@[noinline] def forceEval (b : ByteArray) : IO ByteArray := pure b

def main (args : List String) : IO UInt32 := do
  let iters := args.head!.toNat!
  for path in args.tail! do
    let compressed ← IO.FS.readBinFile path
    let original ← IO.FS.readBinFile (path.dropEnd 4).toString
    match Zstd.Native.decompressZstd compressed with
    | .error e => IO.eprintln s!"{path}: {e}"; return 1
    | .ok out => unless out == original do IO.eprintln s!"{path}: mismatch"; return 1
    let start ← IO.monoNanosNow
    for _ in [0:iters] do
      let _ ← forceEval (match Zstd.Native.decompressZstd compressed with
        | .ok r => r | .error _ => ByteArray.empty)
    let stop ← IO.monoNanosNow
    let us := (stop - start) / iters / 1000
    IO.println s!"{path}: {us} us/iter, {original.size * 1000000 / (max us 1) / 1048576} MB/s"
  return 0
