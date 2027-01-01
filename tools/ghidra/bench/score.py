#!/usr/bin/env python3
"""Score name recovery on a stripped test build against its unstripped twin.
usage: score.py <stripped.names.tsv> <truth-nm.txt> <out dir prefix> [BinDiff file]
truth-nm.txt: `nm -C --defined-only` of the unstripped build. Ghidra image base 0x10000."""
import sys, re, sqlite3, subprocess
BASE = 0x10000

def base_name(n):
    n = n.replace(" ", "_")
    while True:                      # drop template arguments and parameter lists
        m = re.sub(r"<[^<>]*>", "", n)
        if m == n: break
        n = m
    n = n.split("(")[0].rstrip("_")
    return n.split("::")[-1]

def demangle(names):
    p = subprocess.run(["c++filt"], input="\n".join(names), capture_output=True, text=True)
    return p.stdout.split("\n")

names_tsv, nm_txt, prefix = sys.argv[1:4]
truth = {}
for line in open(nm_txt):
    p = line.rstrip("\n").split(" ", 2)
    if len(p) == 3 and p[1] in "tTwW" and not p[2].startswith("$"):
        truth.setdefault((int(p[0], 16) & ~1) + BASE, set()).add(base_name(p[2]))
want = {}
for line in open(names_tsv):
    a, n, size, sig = line.rstrip("\n").split("\t")
    if sig != "thunk" and n.startswith(("FUN_", "src_")) and int(a, 16) in truth:
        want[int(a, 16)] = int(size)

def score(label, found):             # found: addr -> name
    hits = {a: n for a, n in found.items() if a in want}
    ok = sum(base_name(n) in truth[a] for a, n in hits.items())
    print(f"{label:28s} proposed={len(hits):4d} correct={ok:4d} precision={ok/max(1,len(hits)):.0%} recall={ok/len(want):.0%}")
    return {a for a, n in hits.items() if base_name(n) in truth[a]}, hits

print(f"unnamed functions with a known answer: {len(want)}")
res = {}
for tool in ("fid", "bsim"):
    f, u = {}, {}
    for line in open(f"{prefix}.{tool}.tsv"):
        a, n, sim, sig, ties = line.rstrip("\n").split("\t")
        if n.startswith("FUN_"): continue
        f[int(a, 16)] = n
        if ties == "1": u[int(a, 16)] = n
    res[tool] = score(tool + " (best match)", f)
    res[tool + "1"] = score(tool + " (unambiguous only)", u)
if len(sys.argv) > 4:
    rows = sqlite3.connect(sys.argv[4]).execute("select address2,name1,similarity,confidence from function").fetchall()
    nm = demangle([r[1] for r in rows])
    allm = {r[0]: n for r, n in zip(rows, nm) if not n.startswith(("sub_", "FUN_"))}
    res["bd"] = score("bindiff (all matches)", allm)
    res["bd9"] = score("bindiff (confidence>=0.9)", {r[0]: n for r, n in zip(rows, nm) if r[3] >= 0.9 and r[0] in allm})
    union = {}
    for k in ("bsim1", "fid1", "bd9"):
        for a, n in res[k][1].items(): union.setdefault(a, set()).add(base_name(n))
    agree = {}
    for k in ("bsim1", "fid1", "bd9"):
        for a, n in res[k][1].items():
            if sum(base_name(n) == base_name(res[j][1].get(a, "?")) for j in ("bsim1", "fid1", "bd9")) >= 2: agree[a] = n
    score("2 of 3 tools agree", agree)
    u = res["fid1"][0] | res["bsim1"][0] | res["bd9"][0]
    print(f"{'any one of the 3 correct':28s} {len(u)} = {len(u)/len(want):.0%}")
