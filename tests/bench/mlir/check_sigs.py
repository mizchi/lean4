#!/usr/bin/env python3
"""Reports the functions declared in an LLVM IR file whose types differ from their definitions in
another, such as the bitcode of `lean.h` that `build.sh` links the MLIR output with.

usage: check_sigs.py <module.ll> <lean_h.ll>
"""
import re
import sys

ATTRS = r"\b(noundef|nonnull|noalias|nocapture|readonly|writeonly|zeroext|signext|hidden|dso_local|local_unnamed_addr|internal|inreg)\b"


def sigs(path, kind):
    out = {}
    for line in open(path):
        if not line.startswith(kind + " "):
            continue
        m = re.match(kind + r" (.*?)@([\w.$]+)\((.*?)\)", line)
        if not m:
            continue
        ret, name, params = m.groups()
        ret = re.sub(ATTRS, "", ret).split()[-1] if ret.strip() else ""
        ps = [re.sub(ATTRS, "", p).replace("%", " %").split()[0] for p in params.split(",") if p.strip()]
        out[name] = (ret, tuple(ps))
    return out


decls = sigs(sys.argv[1], "declare")
defs = sigs(sys.argv[2], "define")
bad = [n for n, s in decls.items() if n in defs and defs[n] != s]
for n in bad:
    print(f"{sys.argv[1]}: {n} is declared as {decls[n]} but defined as {defs[n]}")
sys.exit(1 if bad else 0)
