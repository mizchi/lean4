#!/usr/bin/env python3
"""Full factorial of the code generation factors on `tests/compile_bench/bytekernels.lean`.

Compiles the benchmark in every configuration of the factors, runs each `REPS` times (default 5)
at scale `SCALE` (default 25) in random order, and writes `$WORK/bytekernels.csv` with one row per
cell, repetition and kernel. Analyze it with
`analyze_factorial.py $WORK/bytekernels.csv kernel seconds`.
"""
import concurrent.futures as cf
import csv
import os
import random
import re
import subprocess
import sys

from common import JOBS, LEAN, ROOT, WORK, compile_c, configs, lean_options, link

SRC = os.path.join(ROOT, "tests", "compile_bench", "bytekernels.lean")
OUT = os.path.join(WORK, "bytekernels")
REPS = int(os.environ.get("REPS", "5"))
SCALE = os.environ.get("SCALE", "25")


def gen_c(cfg):
    out = os.path.join(OUT, f"{cfg}.c")
    if os.path.exists(out):
        return
    subprocess.run([LEAN, f"--c={out}.tmp", "-Dcompiler.postponeCompile=false", *lean_options(cfg),
                    os.path.basename(SRC)], check=True, stdout=subprocess.DEVNULL, cwd=os.path.dirname(SRC))
    os.rename(out + ".tmp", out)


def build(cfg, push):
    exe = os.path.join(OUT, f"{cfg}{push}")
    if os.path.exists(exe):
        return
    compile_c(os.path.join(OUT, f"{cfg}.c"), exe + ".o", push)
    link([exe + ".o"], exe)


def main():
    os.makedirs(OUT, exist_ok=True)
    cfgs = configs()
    with cf.ThreadPoolExecutor(JOBS) as ex:
        list(ex.map(gen_c, cfgs))
        list(ex.map(lambda a: build(*a), [(c, p) for c in cfgs for p in (0, 1)]))
    runs = [(c, p, r) for c in cfgs for p in (0, 1) for r in range(REPS)]
    random.Random(20261208).shuffle(runs)
    path = os.path.join(WORK, "bytekernels.csv")
    with open(path, "w", newline="") as f:
        w = csv.writer(f)
        w.writerow(["cfg", "rep", "kernel", "seconds", "checksum"])
        for i, (c, p, r) in enumerate(runs):
            res = subprocess.run([os.path.join(OUT, f"{c}{p}"), SCALE], check=True, capture_output=True,
                                 text=True).stdout
            sums = dict(re.findall(r"^(\w+): (\d+)$", res, re.M))
            for k, t in re.findall(r"^measurement: (\w+) ([0-9.e+-]+) s$", res, re.M):
                w.writerow([c + str(p), r, k, t, sums[k]])
            if i % 64 == 0:
                print(f"{i}/{len(runs)}", file=sys.stderr, flush=True)
    checksums = {}
    for row in csv.DictReader(open(path)):
        assert checksums.setdefault(row["kernel"], row["checksum"]) == row["checksum"], row
    print(path)


if __name__ == "__main__":
    main()
