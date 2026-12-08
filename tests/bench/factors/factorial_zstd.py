#!/usr/bin/env python3
"""Full factorial of the code generation factors on the pure-Lean Zstandard decoder of lean-zstd.

Uses the sources and inputs that `tests/bench/lean_zstd/run.sh` prepares in its work directory
(`$ZSTD_WORK`, by default `tests/bench/lean_zstd/work`). Compiles the decoder in every
configuration of the factors, runs each `REPS` times (default 3) in random order, decompressing
every input `ITERS` times (default 3) per run, and writes `$WORK/zstd.csv` with one row per cell,
repetition and input. The decoder checks every output against the original. Analyze it with
`analyze_factorial.py $WORK/zstd.csv file us_per_iter µs/iter`.
"""
import concurrent.futures as cf
import csv
import os
import random
import re
import subprocess
import sys

from common import HERE, JOBS, LEAN, PREFIX, WORK, compile_c, configs, lean_options, link

ZWORK = os.path.abspath(os.environ.get("ZSTD_WORK", os.path.join(HERE, "..", "lean_zstd", "work")))
SRC = os.path.join(ZWORK, "src")
OUT = os.path.join(WORK, "zstd")
REPS = int(os.environ.get("REPS", "3"))
ITERS = os.environ.get("ITERS", "3")
MODS = ["ZipCommon/Binary", "ZipCommon/BitReader", "Zstd/Native/XxHash", "Zstd/Native/Fse",
        "Zstd/Native/Huffman", "Zstd/Native/Sequence", "Zstd/Native/Frame", "ZstdBench"]
FILES = [os.path.join(ZWORK, "data", f"{f}.l{l}.zst") for f in ("text", "binary") for l in (1, 3, 15)]


def gen_c(cfg):
    d = os.path.join(OUT, cfg)
    done = os.path.join(d, "done")
    if os.path.exists(done):
        return
    for m in MODS:
        os.makedirs(os.path.join(d, "olean", os.path.dirname(m)), exist_ok=True)
        os.makedirs(os.path.join(d, "c", os.path.dirname(m)), exist_ok=True)
        subprocess.run([LEAN, *lean_options(cfg), "-o", os.path.join(d, "olean", m + ".olean"),
                        "-c", os.path.join(d, "c", m + ".c"), m + ".lean"], check=True, cwd=SRC,
                       env={**os.environ, "LEAN_PATH": f"{d}/olean:{PREFIX}/lib/lean"},
                       stdout=subprocess.DEVNULL)
    open(done, "w").close()


def build(cfg, push):
    d = os.path.join(OUT, cfg)
    exe = os.path.join(d, f"zstdbench{push}")
    if os.path.exists(exe):
        return
    objs = []
    for m in MODS:
        obj = os.path.join(d, "c", f"{m}.{push}.o")
        compile_c(os.path.join(d, "c", m + ".c"), obj, push)
        objs.append(obj)
    link(objs, exe)


def main():
    missing = [f for f in [os.path.join(SRC, "ZstdBench.lean"), *FILES] if not os.path.exists(f)]
    if missing:
        sys.exit(f"missing {missing[0]}: run tests/bench/lean_zstd/run.sh with WORK={ZWORK} first")
    os.makedirs(OUT, exist_ok=True)
    cfgs = configs()
    with cf.ThreadPoolExecutor(JOBS) as ex:
        list(ex.map(gen_c, cfgs))
        list(ex.map(lambda a: build(*a), [(c, p) for c in cfgs for p in (0, 1)]))
    runs = [(c, p, r) for c in cfgs for p in (0, 1) for r in range(REPS)]
    random.Random(20261209).shuffle(runs)
    path = os.path.join(WORK, "zstd.csv")
    with open(path, "w", newline="") as f:
        w = csv.writer(f)
        w.writerow(["cfg", "rep", "file", "us_per_iter"])
        for i, (c, p, r) in enumerate(runs):
            res = subprocess.run([os.path.join(OUT, c, f"zstdbench{p}"), ITERS, *FILES], check=True,
                                 capture_output=True, text=True).stdout
            rows = re.findall(r"^(\S+): (\d+) us/iter", res, re.M)
            assert len(rows) == len(FILES), res
            for file, us in rows:
                w.writerow([c + str(p), r, os.path.basename(file), us])
            if i % 32 == 0:
                print(f"{i}/{len(runs)}", file=sys.stderr, flush=True)
    print(path)


if __name__ == "__main__":
    main()
