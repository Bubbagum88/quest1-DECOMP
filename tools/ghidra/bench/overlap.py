#!/usr/bin/env python3
"""No ground truth: count what each tool proposes for unnamed functions and where two agree.
usage: overlap.py <names.tsv> <prefix> <BinDiff file>"""
import sys, re, sqlite3, subprocess
def base(n):
    n = n.replace(" ", "_")
    while True:
        m = re.sub(r"<[^<>]*>", "", n)
        if m == n: break
        n = m
    return n.split("(")[0].rstrip("_").split("::")[-1]
names, prefix, bd = sys.argv[1:4]
want = set()
for line in open(names):
    a, n, size, sig = line.rstrip("\n").split("\t")
    if sig != "thunk" and n.startswith(("FUN_", "src_")): want.add(int(a, 16))
found = {}
for tool in ("fid", "bsim"):
    found[tool] = {}
    for line in open(f"{prefix}.{tool}.tsv"):
        a, n, sim, sig, ties = line.rstrip("\n").split("\t")
        if ties == "1" and not n.startswith("FUN_") and int(a, 16) in want: found[tool][int(a, 16)] = base(n)
rows = sqlite3.connect(bd).execute("select address2,name1,confidence,similarity from function").fetchall()
nm = subprocess.run(["c++filt"], input="\n".join(r[1] for r in rows), capture_output=True, text=True).stdout.split("\n")
found["bindiff"] = {r[0]: base(n) for r, n in zip(rows, nm) if r[2] >= 0.9 and r[0] in want and not n.startswith(("sub_", "FUN_"))}
print(f"unnamed functions: {len(want)}")
for k, v in found.items(): print(f"{k}: proposes {len(v)}")
agree = {a for k in found for a, n in found[k].items() if any(found[j].get(a) == n for j in found if j != k)}
print(f"two tools agree: {len(agree)}")
