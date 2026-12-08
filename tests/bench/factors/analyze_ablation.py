#!/usr/bin/env python3
"""Analysis of the leave-one-out ablation of `ablation.py`.

usage: analyze_ablation.py [ablation.csv [ablation_times.csv]]   (default: the files in `$WORK`)

Rows are sorted by the cost of leaving the group out of the first workload.

For each workload, the cost of leaving a group out is its ratio to the head, and its share is the
log of that ratio divided by the log of the ratio of the compiler without any group. If the groups
did not interact, the shares would add up to 100 %; a sum above 100 % means that groups reinforce
each other, below 100 % that they overlap. Wall-clock costs are Hodges-Lehmann estimates (the median
of all pairwise differences of log times), which are robust against outliers, with 95 % bootstrap
intervals.
"""
import collections
import csv
import math
import os
import random
import statistics as st
import sys

from ablation import groups
from common import WORK

WORKLOADS = [("App", "`Lean.Elab.App`"), ("Lemmas", "`Init.Data.List.Lemmas`")]


def pct(z):
    v = 100 * (math.exp(z) - 1)
    return "0.0 %" if abs(v) < 0.05 else f"{v:+.1f} %".replace("-", "−")


def share(z, total):
    s = 100 * z / total
    return "0 %" if abs(s) < 0.5 else f"{s:.0f} %".replace("-", "−")


def hodges_lehmann(a, b):
    return st.median([x - y for x in a for y in b])


def main():
    inst_path = sys.argv[1] if len(sys.argv) > 1 else os.path.join(WORK, "ablation.csv")
    time_path = sys.argv[2] if len(sys.argv) > 2 else os.path.join(WORK, "ablation_times.csv")
    inst, times = {}, collections.defaultdict(list)
    for r in csv.DictReader(open(inst_path)):
        if r["metric"] == "instructions":
            inst[(r["variant"], r["workload"])] = math.log(float(r["value"]))
    if os.path.exists(time_path):
        for r in csv.DictReader(open(time_path)):
            times[(r["variant"], r["workload"])].append(math.log(float(r["value"])))
    rng = random.Random(1)

    def time_cell(v, w):
        x, h = times.get((v, w)), times.get(("HEAD", w))
        if not x or not h:
            return ""
        boots = sorted(hodges_lehmann([rng.choice(x) for _ in x], [rng.choice(h) for _ in h])
                       for _ in range(2000))
        return f"{pct(hodges_lehmann(x, h))} ({pct(boots[50])} – {pct(boots[1949])})"

    total = {w: inst[("all", w)] - inst[("HEAD", w)] for w, _ in WORKLOADS}
    head = " | ".join(f"{l}: instructions | share" for _, l in WORKLOADS)
    print(f"| group left out | commits | {head} | " + " | ".join(f"{l}: time" for _, l in WORKLOADS) + " |")
    print("|---|---|" + "---|---|" * len(WORKLOADS) + "---|" * len(WORKLOADS))
    sums = collections.Counter()
    gs = groups()
    w0 = WORKLOADS[0][0]
    for g, commits, desc in sorted(gs, key=lambda g: inst[(g[0], w0)], reverse=True):
        cols = []
        for w, _ in WORKLOADS:
            z = inst[(g, w)] - inst[("HEAD", w)]
            sums[w] += z / total[w]
            cols += [pct(z), share(z, total[w])]
        cols += [time_cell(g, w) for w, _ in WORKLOADS]
        print(f"| {desc or g} | {len(commits)} | " + " | ".join(cols) + " |")
    cols = []
    for w, _ in WORKLOADS:
        cols += [f"**{pct(total[w])}**", "100 %"]
    cols += [f"**{c}**" if c else "" for c in (time_cell("all", w) for w, _ in WORKLOADS)]
    print(f"| **all {len(gs)} groups** | {sum(len(c) for _, c, _ in gs)} | " + " | ".join(cols) + " |")
    print("| sum of the shares | | " + " | ".join(f" | {100 * sums[w]:.0f} %" for w, _ in WORKLOADS) +
          " | " * len(WORKLOADS) + " |")
    print()
    for w, l in WORKLOADS:
        line = f"{l}: head {math.exp(inst[('HEAD', w)]) / 1e9:.2f}G instructions"
        if times.get(("HEAD", w)):
            line += f", median {math.exp(st.median(times[('HEAD', w)])):.2f} s"
        print(line + f"; without all groups {math.exp(inst[('all', w)]) / 1e9:.2f}G")


if __name__ == "__main__":
    main()
