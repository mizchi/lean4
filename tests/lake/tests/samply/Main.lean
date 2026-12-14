module

/-! Test executable for `lake samply` recording and argument forwarding (#12545). -/

@[noinline] def work (n : Nat) : Nat := go n 0
where
  -- The hot loop is a frame of its own whose name starts with `work`, even when the compiler turns
  -- `work`'s call to it into a tail call.
  go : Nat → Nat → Nat
    | 0, acc => acc
    | k + 1, acc => go k (acc + k)

public def main : IO Unit := do
  let start ← IO.monoMsNow
  let mut acc := 0
  while (← IO.monoMsNow) - start < 100 do
    acc := work (acc % 10000 + 10000)
  IO.println s!"result: {acc}"
