#!/usr/bin/env python3
"""Decomposes the speedup measured by a full factorial into the factors, on log run times.

usage: analyze_factorial.py RESULTS.csv UNIT_COLUMN VALUE_COLUMN [--unit U] [--label UNIT=LABEL]...

Prints a summary table of the speedup and the Shapley shares per unit (kernel or input) and for the
geometric mean over the units, then for each of them:
* the run time with all factors off and on;
* the Shapley share of each factor in the log of the total speedup, computed exactly from all cells,
  with a 95 % bootstrap interval over the repetitions;
* the main effect of each factor (the ratio of run times with the factor on and off, averaged
  geometrically over the settings of the other factors), its t value, and its ANOVA contribution
  ratio rho = (SS - V_e) / SS_total;
* the largest two-factor interactions, with the effect of the first factor when the second is off
  and when it is on, and the contribution ratios of the other interactions and of the replicate error.
"""
import argparse
import collections
import csv
import itertools
import math
import sys

import numpy as np

from common import FACTORS, NAMES

K = len(FACTORS)
CELLS = list(range(1 << K))


def bit(cell, i):
    return (cell >> (K - 1 - i)) & 1


def shapley_matrix():
    """W such that the Shapley values are W @ v for the values v of all cells."""
    W = np.zeros((K, len(CELLS)))
    for i in range(K):
        mask = 1 << (K - 1 - i)
        for s in CELLS:
            if not s & mask:
                size = bin(s).count("1")
                w = math.factorial(size) * math.factorial(K - size - 1) / math.factorial(K)
                W[i, s | mask] += w
                W[i, s] -= w
    return W


W = shapley_matrix()
SIGNS = {T: np.array([np.prod([2 * bit(c, i) - 1 for i in T]) for c in CELLS], dtype=float)
         for r in range(1, K + 1) for T in itertools.combinations(range(K), r)}


def pct(x):
    return f"{100 * (math.exp(x) - 1):+.1f} %".replace("-", "−")


def conditional(mean, i, j):
    """Mean log effect of switching i on, with j off and with j on."""
    mi = 1 << (K - 1 - i)
    return [np.mean([mean[c] - mean[c ^ mi] for c in CELLS if bit(c, i) and bit(c, j) == b]) for b in (0, 1)]


def analyze(y, label, unit):
    """y: array (cells, repetitions) of log run times. Returns the report and the shares."""
    cells, reps = y.shape
    mean = y.mean(axis=1)
    full = len(CELLS) - 1
    phi = W @ (mean[0] - mean)
    total = mean[0] - mean[full]
    rng = np.random.default_rng(1)
    boot = []
    for _ in range(2000):
        idx = rng.integers(0, reps, size=(cells, reps))
        m = np.take_along_axis(y, idx, axis=1).mean(axis=1)
        b = W @ (m[0] - m)
        boot.append(b / b.sum())
    boot = np.array(boot)
    out = [f"### {label}\n",
           f"all off {math.exp(mean[0]):.4g} {unit}, all on {math.exp(mean[full]):.4g} {unit}, "
           f"speedup {math.exp(total):.2f}×\n"]
    ss_total = ((y - y.mean()) ** 2).sum()
    v_err = ((y - mean[:, None]) ** 2).sum() / (cells * (reps - 1)) if reps > 1 else float("nan")
    effects = {}
    for T, s in SIGNS.items():
        contrast = (s * mean).sum()
        effects[T] = (2 * contrast / cells, reps * contrast ** 2 / cells)
    out.append("| factor | Shapley share (95 % CI) | main effect | t | ρ |")
    out.append("|---|---|---|---|---|")
    for i, f in enumerate(FACTORS):
        eff, ss = effects[(i,)]
        lo, hi = np.percentile(boot[:, i], [2.5, 97.5])
        t = math.copysign(math.sqrt(ss / v_err), -eff)
        nums = (f"{100 * phi[i] / total:.1f} % ({100 * lo:.1f} – {100 * hi:.1f}) | {pct(eff)} | {t:.1f} | "
                f"{100 * (ss - v_err) / ss_total:.1f} %").replace("-", "−")
        out.append(f"| {f} `{NAMES[f]}` | {nums} |")
    two = sorted(((T, e) for T, e in effects.items() if len(T) == 2), key=lambda x: -x[1][1])[:3]
    lines = []
    for (i, j), (eff, ss) in two:
        off, on = conditional(mean, i, j)
        lines.append(f"{FACTORS[i]}×{FACTORS[j]} (ρ {100 * (ss - v_err) / ss_total:.1f} %, t {math.sqrt(ss / v_err):.1f}; "
                     f"{FACTORS[i]} {pct(off)} with {FACTORS[j]} off, {pct(on)} with it on)")
    rest = sum(ss - v_err for T, (_, ss) in effects.items() if len(T) >= 2) / ss_total
    rest -= sum(ss - v_err for _, (_, ss) in two) / ss_total
    # Every effect's ρ subtracts V_e once, so that all ρ add up to 100 %.
    err = (((y - mean[:, None]) ** 2).sum() + len(effects) * v_err) / ss_total
    out.append("\nLargest two-factor interactions: " + "; ".join(lines) +
               f". Other interactions ρ {100 * rest:.1f} %, replicate error ρ {100 * err:.1f} %.\n")
    return out, phi / total, math.exp(total)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("results")
    ap.add_argument("unit_column")
    ap.add_argument("value_column")
    ap.add_argument("--unit", default="s")
    ap.add_argument("--label", action="append", default=[], help="UNIT=LABEL for the summary table")
    a = ap.parse_args()
    labels = dict(l.split("=", 1) for l in a.label)
    data = collections.defaultdict(lambda: collections.defaultdict(list))
    for r in csv.DictReader(open(a.results)):
        data[r[a.unit_column]][int(r["cfg"], 2)].append(math.log(float(r[a.value_column])))
    ys = {}
    for unit, cells in data.items():
        if len(cells) != len(CELLS):
            sys.exit(f"{unit}: {len(cells)} of {len(CELLS)} cells measured; the analysis needs all of them")
        reps = min(len(v) for v in cells.values())
        ys[unit] = np.array([cells[c][:reps] for c in CELLS])
    ys["geometric mean"] = np.mean(list(ys.values()), axis=0)
    details, summary = [], []
    for unit, y in ys.items():
        out, shares, speedup = analyze(y, unit, a.unit)
        details += out
        cols = [(f"**{100 * s:.0f} %**" if s >= 0.095 else f"{100 * s:.0f} %").replace("-", "−") for s in shares]
        summary.append(f"| {labels.get(unit, unit)} | {speedup:.2f}× | " + " | ".join(cols) + " |")
    print("| | speedup | " + " | ".join(FACTORS) + " |")
    print("|---|---|" + "---|" * K)
    print("\n".join(s.replace("−0 %", "0 %") for s in summary) + "\n")
    print("\n".join(details))


if __name__ == "__main__":
    main()
