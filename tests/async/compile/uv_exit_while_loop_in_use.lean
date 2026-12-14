import Std.Internal.UV

/-!
Calling `exit` while libuv is in use. `exit` runs libuv's `uv_library_shutdown` destructor, which
closes the pipe that libuv's signal functions lock with, so starting or stopping a signal handler
after it aborts the process. The loop thread does so when it reaps a dropped child, which made
`compile_bench/server_startup.lean` fail at random. A child copy of this program starts and stops
signal handlers on the loop thread or on a dedicated thread while its main thread calls `exit`.
Another copy blocks the loop thread, which `exit` must not wait for indefinitely.
-/

open Std.Internal.UV

/-- SIGWINCH, which nothing sends to the test. -/
def signum : Int32 := 28

/-- Starts and stops signal handlers for `ms` milliseconds. -/
def churn (ms : Nat) : IO Unit := do
  let deadline := (← IO.monoMsNow) + ms
  while (← IO.monoMsNow) < deadline do
    let s ← Signal.mk signum true
    discard <| s.next
    s.stop

/-- Runs `body` in a continuation that the timer callback runs on the loop thread. -/
partial def onLoopThread (body : IO Unit) : IO Unit := do
  let started ← IO.Promise.new
  let timer ← Timer.mk 10 false
  let fired ← timer.next
  BaseIO.chainTask (sync := true) fired.result? fun _ => do
    started.resolve (← IO.getTID)
    discard <| body.toBaseIO
  -- A timer that fired before `chainTask` ran the continuation on this thread.
  if (← IO.wait started.result?) == some (← IO.getTID) then
    onLoopThread body

def onDedicatedThread (body : IO Unit) : IO Unit := do
  let started ← IO.Promise.new
  discard <| IO.asTask (prio := .dedicated) do
    started.resolve ()
    body
  discard <| IO.wait started.result?

def child (start : IO Unit) : IO Unit := do
  start
  IO.sleep 20
  IO.Process.exit 0

def run (mode : String) : IO Unit := do
  let mut codes := #[]
  for _ in [0:3] do
    if System.Platform.isWindows then
      codes := codes.push 0
    else
      let out ← IO.Process.output { cmd := (← IO.appPath).toString, args := #[mode] }
      codes := codes.push out.exitCode
  IO.println s!"{mode}: {codes}"

def runStuck : IO Unit := do
  if System.Platform.isWindows then
    IO.println "stuck: 0, exited before the callback returned: true"
  else
    let start ← IO.monoMsNow
    let out ← IO.Process.output { cmd := (← IO.appPath).toString, args := #["stuck"] }
    let early := decide ((← IO.monoMsNow) - start < 15000)
    IO.println s!"stuck: {out.exitCode}, exited before the callback returned: {early}"

def main (args : List String) : IO Unit := do
  match args with
  | ["loop"] => child (onLoopThread (churn 300))
  | ["dedicated"] => child (onDedicatedThread (churn 300))
  | ["stuck"] => child (onLoopThread (IO.sleep 30000))
  | _ =>
    run "loop"
    run "dedicated"
    runStuck
