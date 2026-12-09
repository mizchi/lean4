#!/usr/bin/env python3
"""Analysis of the wall-clock times of `e2e.py` and of the logs of the two stage 2 builds.

usage: analyze_e2e.py [e2e_times.csv]   (default: the file in `$WORK`)

A speedup is the time of the base compiler divided by the time of this tree's compiler of the same
stage, as a Hodges-Lehmann estimate of the difference of the log times with a 95 % bootstrap
interval. The geometric mean over the workloads is taken per round.

If `$WORK/e2e_base_stage2.log` and `$WORK/e2e_head_stage2.log` exist, the times that Lake reports
for the jobs of the two stage 2 builds are added up over the modules whose source is the same in
both trees, separately for the Lean jobs and for the C compiler's `:c.o` jobs.
"""
import collections
import csv
import math
import os
import random
import re
import statistics as st
import subprocess
import sys

from common import ROOT, WORK, hodges_lehmann

GEOMEAN = "geometric mean"


def ratio(z):
    return f"{math.exp(z):.2f}×"


def interval(lo, hi):
    return f"({math.exp(lo):.2f}–{math.exp(hi):.2f})"


def speedup(t, base, head, w):
    a, b = list(t[(base, w)].values()), list(t[(head, w)].values())
    rng = random.Random(f"{base}/{head}/{w}")
    boots = sorted(hodges_lehmann([rng.choice(a) for _ in a], [rng.choice(b) for _ in b]) for _ in range(2000))
    return hodges_lehmann(a, b), boots[50], boots[1949]


def cell(s):
    return f"{ratio(s[0])} {interval(s[1], s[2])}"


def times(path):
    rows = list(csv.DictReader(open(path)))
    failed = {(r["variant"], r["workload"]) for r in rows if r["rc"] != "0"}
    if failed:
        sys.exit(f"failed runs: {sorted(failed)}")
    t = collections.defaultdict(dict)  # (variant, workload) -> {round: log seconds}
    for r in rows:
        t[(r["variant"], r["workload"])][int(r["round"])] = math.log(float(r["seconds"]))
    workloads = list(dict.fromkeys(r["workload"] for r in rows))
    rounds = sorted({int(r["round"]) for r in rows})
    for v in {r["variant"] for r in rows}:
        t[(v, GEOMEAN)] = {k: st.fmean(t[(v, w)][k] for w in workloads) for k in rounds}
    return t, workloads, rounds


def report_times(path):
    t, workloads, rounds = times(path)
    s2 = {w: speedup(t, "base-s2", "head-s2", w) for w in workloads}
    print(f"{len(rounds)} rounds\n")
    print("| workload | base, stage 2 (median) | speedup of stage 2 | speedup of stage 1 |")
    print("|---|---|---|---|")
    for w in sorted(workloads, key=lambda w: s2[w][0], reverse=True):
        med = math.exp(st.median(t[("base-s2", w)].values()))
        print(f"| {w} | {med:.2f} s | {cell(s2[w])} | {cell(speedup(t, 'base-s1', 'head-s1', w))} |")
    print(f"| **{GEOMEAN}** | | **{cell(speedup(t, 'base-s2', 'head-s2', GEOMEAN))}** | "
          f"**{cell(speedup(t, 'base-s1', 'head-s1', GEOMEAN))}** |\n")
    for side in ("base", "head"):
        print(f"{side}: stage 2 over stage 1, {GEOMEAN}: {cell(speedup(t, f'{side}-s1', f'{side}-s2', GEOMEAN))}")
    per_round = [t[("base-s2", GEOMEAN)][k] - t[("head-s2", GEOMEAN)][k] for k in rounds]
    rng = random.Random(1)
    boots = sorted(st.median(rng.choices(per_round, k=len(per_round))) for _ in range(2000))
    print(f"stage 2, {GEOMEAN} of each round: median {ratio(st.median(per_round))} "
          f"{interval(boots[50], boots[1949])}, between {ratio(min(per_round))} and {ratio(max(per_round))}")
    sums = {v: st.median(sum(math.exp(t[(v, w)][k]) for w in workloads) for k in rounds)
            for v in ("base-s2", "head-s2")}
    print(f"stage 2, median of the sums of the times of a round: {sums['base-s2']:.1f} s -> "
          f"{sums['head-s2']:.1f} s ({sums['base-s2'] / sums['head-s2']:.3f}×)")


JOB = re.compile(r"Built (\S+) \(([0-9.]+)(ms|s)\)")


def jobs(path):
    d, unparsed = {}, 0
    for line in open(path, errors="replace"):
        m = JOB.search(line)
        if m:
            d[m.group(1)] = float(m.group(2)) / (1000 if m.group(3) == "ms" else 1)
        elif re.search(r"\bBuilt \S+ \(", line):
            unparsed += 1
    return d, unparsed


def changed_modules():
    revs = dict(line.split() for line in open(os.path.join(WORK, "e2e_revs.txt")))
    out = subprocess.run(["git", "diff", "--name-only", revs["base"], revs["head"], "--", "src"], cwd=ROOT,
                         check=True, capture_output=True, text=True).stdout.split()
    mods = set()
    for p in out:
        if p.endswith(".lean"):
            p = p.removeprefix("src/lake/") if p.startswith("src/lake/") else p.removeprefix("src/")
            mods.add(p.removesuffix(".lean").replace("/", "."))
    return mods


def report_builds():
    logs = [os.path.join(WORK, f"e2e_{side}_stage2.log") for side in ("base", "head")]
    if not all(os.path.exists(p) for p in logs):
        return
    (base, ub), (head, uh) = jobs(logs[0]), jobs(logs[1])
    changed = changed_modules()
    print(f"\nstage 2 builds: {len(changed)} modules with changed source left out"
          + (f"; lines not understood: {ub} and {uh}" if ub or uh else ""))
    for kind, sel in [("Lean", lambda k: ":" not in k), ("C compiler (:c.o)", lambda k: k.endswith(":c.o"))]:
        keys = [k for k in base.keys() & head.keys() if sel(k) and k.split(":")[0] not in changed]
        b, h = sum(base[k] for k in keys), sum(head[k] for k in keys)
        print(f"{kind}: {len(keys)} jobs, {b:.0f} s -> {h:.0f} s ({b / h:.3f}×)")


def main():
    report_times(sys.argv[1] if len(sys.argv) > 1 else os.path.join(WORK, "e2e_times.csv"))
    report_builds()


if __name__ == "__main__":
    main()
