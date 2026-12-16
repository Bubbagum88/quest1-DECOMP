#!/usr/bin/env python3
"""Build the shell port map (research/shell/port-map/) from features.csv.

    python3 tools/shell_port_map.py                       # rewrite the generated pages
    python3 tools/shell_port_map.py --check               # exit 1 if a path is wrong or a page is stale
    python3 tools/shell_port_map.py --refresh-betta DIR [REF]
        # re-list Betta's files from a betta-quest checkout (default ref origin/lineage)

Input (hand-written): research/shell/port-map/features.csv, one row per shell
feature. Columns:

  id, area, feature, specs, java, native, values, betta, betta_prs, status, gaps

- specs:  shell spec numbers ("20;47"), or paths under research/ ("meta-os/specs/x.md").
- java:   decompiled Java, "app:path" where app is one of APPS below and path is
          under that app's decompiled/sources/com/oculus/ (a folder or a .java
          file). A path starting with "/" is under decompiled/ instead
          (for example "/resources/res/layout/x.xml").
- native: libshell.so source files, as the path after arvr/apps/SystemShell/
          that Meta's own assert strings name (a file, or a folder ending in
          "/"). Each resolves to the functions whose strings name it, from
          meta-apps/com.oculus.vrshell/native/libshell/functions-index.tsv.
          "str:TEXT" resolves to every function that references TEXT instead.
- betta:  Betta files as "module:FileName" (or "module:path/fragment"), resolved
          against betta-files.txt, the file list of betta-quest's lineage branch.
- status: match | partial | differs | missing | dropped | elsewhere (Betta's code
          against the decomp; none of it means "seen on a headset"; elsewhere = owned
          by another map, listed only to mark the boundary).

Output (generated, never edit by hand):
- research/shell/port-map/MAP.md: every feature with its decomp locations
  resolved (function addresses and the chunk file that holds each), the Betta
  files linked, status and gaps.
- research/shell/port-map/libshell-by-source.md: every libshell.so source file
  Meta's strings name, its function addresses, and which mapped feature covers it.

Names only, no code. Python 3 standard library.
"""
import csv
import os
import re
import subprocess
import sys
from collections import OrderedDict, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DIR = os.path.join(ROOT, "research", "shell", "port-map")
CSV = os.path.join(DIR, "features.csv")
BETTA_LIST = os.path.join(DIR, "betta-files.txt")
OUT_MAP = os.path.join(DIR, "MAP.md")
OUT_SRC = os.path.join(DIR, "libshell-by-source.md")
LIBSHELL = os.path.join(ROOT, "meta-apps", "com.oculus.vrshell", "native", "libshell")
INDEX = os.path.join(LIBSHELL, "functions-index.tsv")
SPECS = os.path.join(ROOT, "research", "shell", "specs")
FIRMWARE = "user-49845030443200410"
SRC_PREFIX = "arvr/apps/SystemShell/"
BETTA_URL = "https://github.com/Bubbagum88/betta-quest/blob/lineage/"

APPS = {
    "systemux": ("com.oculus.systemux", 455910822),
    "vrshell": ("com.oculus.vrshell", 455911078),
    "shellenv": ("com.oculus.shellenv", 455910949),
    "desktop": ("com.oculus.vrshell.desktop", 455911085),
}
STATUSES = ("match", "partial", "differs", "missing", "dropped", "elsewhere")
MAX_ADDRS = 12


def split(cell):
    return [p.strip() for p in (cell or "").split(";") if p.strip()]


def load_rows():
    with open(CSV, newline="", encoding="utf-8") as f:
        return list(csv.DictReader(f))


def load_index():
    """Return [(address, chunk, [strings])] for every libshell function."""
    out = []
    with open(INDEX, encoding="utf-8", errors="replace") as f:
        next(f)
        for line in f:
            cols = line.rstrip("\n").split("\t")
            if len(cols) < 4:
                continue
            strings = cols[4] if len(cols) > 4 else ""
            out.append((cols[0], cols[3], strings))
    return out


SRC_RE = re.compile(r'"' + re.escape(SRC_PREFIX) + r'([^"]+)"')


def source_files(index):
    """Map each source path (after SRC_PREFIX) to its functions."""
    by_src = defaultdict(list)
    for addr, chunk, strings in index:
        for m in SRC_RE.finditer(strings):
            by_src[m.group(1)].append((addr, chunk))
    return by_src


def resolve_native(entry, index, by_src):
    if entry.startswith("str:"):
        text = entry[4:]
        return [(a, c) for a, c, s in index if text in s]
    if entry.endswith("/"):
        hits = []
        for src, funcs in by_src.items():
            if src.startswith(entry):
                hits.extend(funcs)
        return sorted(set(hits))
    return sorted(set(by_src.get(entry, [])))


def java_path(entry):
    app, _, path = entry.partition(":")
    if app not in APPS:
        return None
    base = os.path.join(ROOT, "meta-apps", APPS[app][0], "decompiled")
    if path.startswith("/"):
        return os.path.join(base, path.lstrip("/"))
    return os.path.join(base, "sources", "com", "oculus", path)


def rel(p):
    return os.path.relpath(p, ROOT).replace(os.sep, "/")


def load_betta():
    if not os.path.exists(BETTA_LIST):
        return None, []
    with open(BETTA_LIST, encoding="utf-8") as f:
        lines = [l.rstrip("\n") for l in f if l.strip()]
    head = lines[0] if lines and lines[0].startswith("#") else None
    return head, [l for l in lines if not l.startswith("#")]


def resolve_betta(entry, files):
    module, _, frag = entry.partition(":")
    if not frag:
        frag, module = module, ""
    hits = [f for f in files
            if (not module or f.startswith(module + "/"))
            and (f.endswith("/" + frag) or f.endswith(frag) and "/" in frag)]
    return hits


def spec_link(token, from_dir):
    if re.fullmatch(r"\d\d", token):
        names = [n for n in os.listdir(SPECS) if n.startswith(token + "-")]
        if len(names) != 1:
            return None, token
        target = os.path.join(SPECS, names[0])
        return target, token
    target = os.path.join(ROOT, "research", token)
    return target, os.path.basename(token).replace(".md", "")


def link(target, text, from_dir=DIR):
    return f"[{text}]({os.path.relpath(target, from_dir).replace(os.sep, '/')})"


def addr_list(funcs):
    parts = []
    for a, c in funcs[:MAX_ADDRS]:
        parts.append(f"`{a}` ({c})")
    more = len(funcs) - MAX_ADDRS
    if more > 0:
        parts.append(f"and {more} more")
    return ", ".join(parts)


def build(rows, index, by_src, betta_head, betta_files):
    problems = []
    covered = defaultdict(list)  # source path -> feature ids
    areas = OrderedDict()
    for r in rows:
        areas.setdefault(r["area"], []).append(r)

    out = [
        "# Shell port map, generated",
        "",
        "Generated by `python3 tools/shell_port_map.py` from "
        "[features.csv](features.csv); do not edit by hand. How to read it: "
        "[README.md](README.md).",
        "",
        f"Firmware `{FIRMWARE}` (v50). Decompiled Java: SystemUX "
        f"{APPS['systemux'][1]}, VrShell {APPS['vrshell'][1]}, ShellEnv "
        f"{APPS['shellenv'][1]}, VrDesktop {APPS['desktop'][1]}. Native: "
        "`libshell.so` of the same VrShell, functions found by the source-file "
        "path Meta's own assert strings carry (Ghidra names, `FUN_<address>`, "
        "in the chunk file named).",
        "",
        "Betta files: " + (betta_head.lstrip("# ") if betta_head else "not listed") + ".",
        "",
        "Status compares Betta's code with the decomp. **None of it was seen on a "
        "headset** unless the gaps column says so.",
        "",
    ]
    counts = defaultdict(int)
    header_end = len(out)
    for area, items in areas.items():
        out.append(f"## {area}")
        out.append("")
        for r in items:
            fid = r["id"]
            st = r["status"].strip()
            counts[st] += 1
            if st not in STATUSES:
                problems.append(f"{fid}: unknown status {st!r}")
            out.append(f"### {fid}. {r['feature']}  ({st})")
            out.append("")
            # specs
            specs = []
            for t in split(r["specs"]):
                target, text = spec_link(t, DIR)
                if not target or not os.path.exists(target):
                    problems.append(f"{fid}: spec {t} not found")
                    specs.append(t)
                else:
                    specs.append(link(target, text))
            out.append("- **Specs:** " + (", ".join(specs) or "none yet"))
            # java
            jl = []
            for j in split(r["java"]):
                p = java_path(j)
                if p is None:
                    problems.append(f"{fid}: unknown app in {j!r}")
                    continue
                if not os.path.exists(p):
                    problems.append(f"{fid}: decomp path missing: {rel(p)}")
                    jl.append(f"`{j}` (missing)")
                    continue
                n = sum(len([f for f in fs if f.endswith(".java")])
                        for _, _, fs in os.walk(p)) if os.path.isdir(p) else 1
                label = f"{j}" + (f" ({n} files)" if os.path.isdir(p) else "")
                jl.append(link(p, label))
            if jl:
                out.append("- **Java (decomp):** " + "; ".join(jl))
            # native
            nl = []
            for n in split(r["native"]):
                funcs = resolve_native(n, index, by_src)
                if not funcs:
                    problems.append(f"{fid}: native {n!r} resolves to no function")
                    nl.append(f"`{n}` (no function)")
                    continue
                if not n.startswith("str:"):
                    for src in by_src:
                        if src == n or (n.endswith("/") and src.startswith(n)):
                            covered[src].append(fid)
                nl.append(f"`{n}`: {len(funcs)} function{"s" if len(funcs) != 1 else ""}: {addr_list(funcs)}")
            if nl:
                out.append("- **Native (`libshell.so`):**")
                for x in nl:
                    out.append(f"  - {x}")
            if r["values"].strip():
                out.append("- **Values:** " + r["values"].strip())
            # betta
            bl = []
            for b in split(r["betta"]):
                hits = resolve_betta(b, betta_files) if betta_files else []
                if betta_files and len(hits) != 1:
                    problems.append(f"{fid}: Betta {b!r} matches {len(hits)} files")
                if len(hits) == 1:
                    bl.append(f"[{b}]({BETTA_URL}{hits[0]})")
                else:
                    bl.append(f"`{b}`")
            none = "not ported" if st in ("dropped", "elsewhere") else "nothing yet"
            out.append("- **Betta (lineage):** " + ("; ".join(bl) or none))
            prs = split(r["betta_prs"])
            if prs:
                out.append("- **Betta PRs:** " + ", ".join(
                    f"[{p}](https://github.com/Bubbagum88/betta-quest/pull/{p})" for p in prs))
            if r["gaps"].strip():
                out.append("- **Gaps:** " + r["gaps"].strip())
            out.append("")
    summary = ", ".join(f"{counts[s]} {s}" for s in STATUSES if counts[s])
    out.insert(header_end, f"{len(rows)} features: {summary}.")
    out.insert(header_end + 1, "")

    # libshell by source
    src = [
        "# libshell.so by source file, generated",
        "",
        "Generated by `python3 tools/shell_port_map.py`; do not edit by hand.",
        "",
        f"VrShell {APPS['vrshell'][1]}, firmware `{FIRMWARE}`. `libshell.so` is "
        "stripped, so Ghidra names its functions `FUN_<address>`, but many "
        "functions carry an assert string with Meta's source path. This page "
        "lists each such path (after `" + SRC_PREFIX + "`), the functions that "
        "name it, and the port-map feature that covers it. A function that names "
        "no path is not listed here; find it through the strings column of "
        "[functions-index.tsv](../../../meta-apps/com.oculus.vrshell/native/libshell/functions-index.tsv).",
        "",
    ]
    total_funcs = len(index)
    named = set()
    for fs in by_src.values():
        named.update(a for a, _ in fs)
    n_cov = sum(1 for s in by_src if covered.get(s))
    src.append(f"{len(by_src)} source files name {len(named)} of {total_funcs} "
               f"functions. **{n_cov} of {len(by_src)} source files are mapped to a "
               "feature.**")
    src.append("")
    groups = OrderedDict()
    for s in sorted(by_src):
        g = "/".join(s.split("/")[:3]) if s.startswith("VrShell/Src/") else "/".join(s.split("/")[:2])
        groups.setdefault(g, []).append(s)
    for g, files in groups.items():
        src.append(f"## {g}")
        src.append("")
        src.append("| Source file | Functions | Feature |")
        src.append("| --- | --- | --- |")
        for s in files:
            funcs = sorted(set(by_src[s]))
            feats = ", ".join(sorted(set(covered.get(s, [])))) or "not mapped"
            src.append(f"| `{s[len(g) + 1:] or s}` | {addr_list(funcs)} | {feats} |")
        src.append("")
    return "\n".join(out).rstrip() + "\n", "\n".join(src).rstrip() + "\n", problems


def refresh_betta(repo, ref):
    files = subprocess.check_output(
        ["git", "-C", repo, "ls-tree", "-r", "--name-only", ref], text=True).split("\n")
    sha = subprocess.check_output(["git", "-C", repo, "rev-parse", "--short", ref], text=True).strip()
    keep = [f for f in files if f and re.search(r"\.(java|kt|c|h|cpp|md|xml)$", f)
            and "/test/" not in f and "/res/" not in f]
    with open(BETTA_LIST, "w", encoding="utf-8") as f:
        f.write(f"# betta-quest lineage at {sha}\n")
        f.write("\n".join(keep) + "\n")
    print(f"listed {len(keep)} Betta files at {sha}")


def main(argv):
    if len(argv) > 1 and argv[1] == "--refresh-betta":
        refresh_betta(argv[2], argv[3] if len(argv) > 3 else "origin/lineage")
        return 0
    check = "--check" in argv
    rows = load_rows()
    index = load_index()
    by_src = source_files(index)
    head, files = load_betta()
    map_md, src_md, problems = build(rows, index, by_src, head, files)
    stale = []
    for path, text in ((OUT_MAP, map_md), (OUT_SRC, src_md)):
        old = open(path, encoding="utf-8").read() if os.path.exists(path) else None
        if check:
            if old != text:
                stale.append(f"{rel(path)} is out of date; run python3 tools/shell_port_map.py")
        elif old != text:
            with open(path, "w", encoding="utf-8") as f:
                f.write(text)
    for p in problems + stale:
        print("FAIL", p)
    print(f"{len(rows)} features, {len(problems) + len(stale)} problems")
    return 1 if problems or stale else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
