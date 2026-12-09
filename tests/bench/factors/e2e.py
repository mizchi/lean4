#!/usr/bin/env python3
"""Wall-clock times of the stage 1 and stage 2 compilers of this tree and of a base tree.

usage:
  e2e.py check   run each compiler on each workload once and print the times and exit codes
  e2e.py time    run `ROUNDS` rounds (default 12), each over all pairs of compiler and workload in
                 a fresh random order, and write `$WORK/e2e_times.csv`

`$BASE` is the base tree (default `$WORK/e2e-base`). Both trees need `build/release/stage1` and
`build/release/stage2`; the README shows how to build them. All compilers run on the same files of
this tree. Analyze the times with `analyze_e2e.py`.
"""
import csv
import os
import random
import subprocess
import sys
import time

from common import ROOT, WORK

BASE = os.path.abspath(os.environ.get("BASE", os.path.join(WORK, "e2e-base")))
VARIANTS = {f"{side}-s{n}": os.path.join(tree, "build", "release", f"stage{n}", "bin", "lean")
            for side, tree in [("base", BASE), ("head", ROOT)] for n in (1, 2)}
BENCH = os.path.join(ROOT, "tests", "elab_bench")
BENCHES = ["grind_bitvec2", "grind_cases_next", "structural_eqdef_simp_proj", "verina", "many_simple_decls",
           "simp_local", "cbv_aes", "big_do", "big_omega"]


def workloads(v):
    """{workload: (working directory, arguments)}"""
    w = {"Lean.Elab.App (-c)": (ROOT, ["-j1", "-c", os.path.join(WORK, f"e2e_App_{v}.c"),
                                       "src/Lean/Elab/App.lean"]),
         "Init.Data.List.Lemmas": (ROOT, ["-j1", "src/Init/Data/List/Lemmas.lean"])}
    for b in BENCHES:
        # As in `tests/elab_bench/run_bench.sh`.
        w[b] = (BENCH, ["--root=..", "-DElab.inServer=true", "-j1", f"{b}.lean"])
    return w


def run(v, name):
    cwd, args = workloads(v)[name]
    t0 = time.perf_counter()
    r = subprocess.run([VARIANTS[v], *args], cwd=cwd, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    return time.perf_counter() - t0, r.returncode


def git_rev(tree):
    return subprocess.run(["git", "rev-parse", "HEAD"], cwd=tree, check=True, capture_output=True,
                          text=True).stdout.strip()


def main():
    cmd = sys.argv[1] if len(sys.argv) > 1 else ""
    for v, lean in VARIANTS.items():
        if cmd in ("check", "time") and not os.path.exists(lean):
            sys.exit(f"{v}: {lean} is missing")
    os.makedirs(WORK, exist_ok=True)
    names = list(workloads(""))
    if cmd == "check":
        for v in VARIANTS:
            for n in names:
                t, rc = run(v, n)
                print(f"{v:8} {n:28} {t:7.2f} s  exit code {rc}", flush=True)
    elif cmd == "time":
        rounds = int(os.environ.get("ROUNDS", "12"))
        rng = random.Random(20261209)
        # The trees' revisions, for comparing their build logs in `analyze_e2e.py`.
        with open(os.path.join(WORK, "e2e_revs.txt"), "w") as f:
            f.write(f"base {git_rev(BASE)}\nhead {git_rev(ROOT)}\n")
        with open(os.path.join(WORK, "e2e_times.csv"), "w", newline="") as f:
            w = csv.writer(f)
            w.writerow(["round", "variant", "workload", "seconds", "rc"])
            for r in range(rounds):
                pairs = [(v, n) for v in VARIANTS for n in names]
                rng.shuffle(pairs)
                for v, n in pairs:
                    t, rc = run(v, n)
                    w.writerow([r, v, n, f"{t:.4f}", rc])
                f.flush()
                print(f"round {r}", flush=True)
    else:
        sys.exit(__doc__)


if __name__ == "__main__":
    main()
