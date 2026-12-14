import Std.Internal.UV

/-!
Calling `exit` while libuv is in use. `exit` runs libuv's `uv_library_shutdown` destructor, which
closes the pipe that libuv's signal functions lock with, so starting or stopping a signal handler
after it aborts the process. The loop thread does so when it reaps a dropped child, which made
`compile_bench/server_startup.lean` fail at random. A child copy of this program starts and stops
signal handlers on the loop thread or on a dedicated thread while its main thread calls `exit`.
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

/-- Churns in a continuation that the timer callback runs on the loop thread. -/
def onLoopThread : IO Unit := do
  let started ← IO.Promise.new
  let timer ← Timer.mk 1 false
  let fired ← timer.next
  BaseIO.chainTask (sync := true) fired.result? fun _ => do
    started.resolve ()
    discard <| (churn 300).toBaseIO
  discard <| IO.wait started.result?

def onDedicatedThread : IO Unit := do
  let started ← IO.Promise.new
  discard <| IO.asTask (prio := .dedicated) do
    started.resolve ()
    churn 300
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

def main (args : List String) : IO Unit := do
  match args with
  | ["loop"] => child onLoopThread
  | ["dedicated"] => child onDedicatedThread
  | _ =>
    run "loop"
    run "dedicated"
