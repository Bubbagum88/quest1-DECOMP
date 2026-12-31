#!/usr/bin/env python3
"""Find code that matches known data-collection tactics.

Scans any folder of decompiled or unpacked code (jadx Java, smali, Ghidra C,
JavaScript from an unpacked Electron app) and, with --binary, the raw bytes of
native libraries, dex and wasm files. Rules are in tactics/rules.json and each
tactic is explained in research/privacy/collection-tactics.md.

A hit is a lead to read, not a finding: an anti-cheat, a crash reporter or a
bundled library can match for good reasons.

    python3 -I tools/tactic_scan.py meta-apps meta-native --md hits.md
    python3 -I tools/tactic_scan.py some-app-unpacked --binary --json hits.json

Only the Python standard library is used, and scanned files are only read.
"""

import argparse
import json
import math
import multiprocessing
import os
import re
import sys
from collections import Counter

RULES_PATH = os.path.join(os.path.dirname(os.path.abspath(__file__)), "tactics", "rules.json")
TEXT_EXT = {".java", ".kt", ".smali", ".c", ".cc", ".cpp", ".h", ".js", ".mjs", ".cjs",
            ".ts", ".html", ".json", ".xml", ".py", ".swift", ".cs", ".tsv", ".properties"}
BINARY_EXT = {".so", ".dex", ".wasm", ".node", ".dll", ".exe", ".dylib"}
# Formats that are compressed by design, so high entropy says nothing.
COMPRESSED_EXT = {".png", ".jpg", ".jpeg", ".webp", ".gif", ".zip", ".apk", ".jar", ".gz",
                  ".br", ".zst", ".ogg", ".mp3", ".mp4", ".woff", ".woff2", ".ktx", ".ktx2",
                  ".astc", ".ttf", ".otf", ".pdf", ".7z", ".xz", ".webm", ".gltfpack"}
# Bundled third-party code, reported separately so it does not bury app code.
LIBRARY_PARTS = ("/androidx/", "/android/support/", "/kotlin/", "/kotlinx/", "/okhttp3/",
                 "/okio/", "/com/google/", "/org/apache/", "/io/reactivex/", "/node_modules/")
BLOB_MIN_BYTES = 4096
BLOB_MIN_ENTROPY = 7.9


def load_rules(path=RULES_PATH):
    with open(path, encoding="utf-8") as f:
        rules = json.load(f)["rules"]
    for rule in rules:
        rule["compiled"] = [[re.compile(p) for p in group] for group in rule["all"]]
    return rules


def match_rule(rule, text):
    """Offsets of the first match of every group, or None if any group misses."""
    found = []
    for group in rule["compiled"]:
        for pattern in group:
            m = pattern.search(text)
            if m:
                found.append(m.start())
                break
        else:
            return None
    return found


def entropy(data):
    total = len(data)
    return -sum(n / total * math.log2(n / total) for n in Counter(data).values())


def scan_file(args):
    path, binary, rules = args
    ext = os.path.splitext(path)[1].lower()
    try:
        with open(path, "rb") as f:
            data = f.read()
    except OSError as error:
        return [{"rule": "ERR", "file": path, "lines": [], "note": str(error)}]
    hits = []
    if ext not in TEXT_EXT | COMPRESSED_EXT | BINARY_EXT and len(data) >= BLOB_MIN_BYTES:
        bits = entropy(data)
        if bits >= BLOB_MIN_ENTROPY:
            hits.append({"rule": "T00", "file": path, "lines": [],
                         "note": "%d bytes, %.2f bits/byte" % (len(data), bits)})
    if ext in TEXT_EXT:
        text = data.decode("utf-8", "replace")
    elif binary and ext in BINARY_EXT:
        text = data.decode("latin-1")
    else:
        return hits
    for rule in rules:
        offsets = match_rule(rule, text)
        if offsets is None:
            continue
        if ext in BINARY_EXT:
            lines = ["offset %d" % o for o in offsets]
        else:
            lines = [text.count("\n", 0, o) + 1 for o in offsets]
        hits.append({"rule": rule["id"], "file": path, "lines": lines, "note": ""})
    return hits


def walk(roots):
    for root in roots:
        if os.path.isfile(root):
            yield root
            continue
        for folder, dirs, files in os.walk(root):
            dirs[:] = [d for d in dirs if d != ".git"]
            for name in files:
                path = os.path.join(folder, name)
                if not os.path.islink(path):
                    yield path


def is_library(path):
    return any(part in path.replace(os.sep, "/") for part in LIBRARY_PARTS)


def component(path):
    """meta-apps/<package> or meta-native/<binary>, else the first two parts."""
    return "/".join(path.replace(os.sep, "/").split("/")[:2])


def markdown(hits, rules, scanned):
    names = {r["id"]: r["name"] for r in rules}
    names["T00"] = "Large high-entropy file (possibly an encrypted payload)"
    names["ERR"] = "Could not read"
    out = ["# Tactic scan", "",
           "Leads from `tools/tactic_scan.py`, not findings. %d files scanned." % scanned, "",
           "| Tactic | App code | Bundled libraries |", "|---|---|---|"]
    for rid in sorted(names):
        mine = [h for h in hits if h["rule"] == rid]
        if mine:
            lib = sum(is_library(h["file"]) for h in mine)
            out.append("| %s %s | %d | %d |" % (rid, names[rid], len(mine) - lib, lib))
    for rid in sorted(names):
        mine = sorted((h for h in hits if h["rule"] == rid and not is_library(h["file"])),
                      key=lambda h: h["file"])
        if not mine:
            continue
        out += ["", "## %s %s" % (rid, names[rid]), ""]
        for comp, count in sorted(Counter(component(h["file"]) for h in mine).items()):
            out.append("- **%s** (%d)" % (comp, count))
            for h in (h for h in mine if component(h["file"]) == comp):
                where = ",".join(str(x) for x in h["lines"])
                out.append("  - `%s%s` %s" % (h["file"], ":" + where if where else "", h["note"]))
    return "\n".join(out) + "\n"


def scan(roots, binary=False, rules=None, jobs=None):
    rules = rules or load_rules()
    paths = list(walk(roots))
    work = ((p, binary, rules) for p in paths)
    if jobs == 1:
        results = map(scan_file, work)
        return [h for hs in results for h in hs], len(paths)
    with multiprocessing.Pool(jobs) as pool:
        return [h for hs in pool.imap(scan_file, work, chunksize=64) for h in hs], len(paths)


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("roots", nargs="+", help="folders or files to scan")
    ap.add_argument("--binary", action="store_true", help="also search .so/.dex/.wasm bytes")
    ap.add_argument("--md", help="write a Markdown report here")
    ap.add_argument("--json", help="write raw hits here")
    ap.add_argument("--jobs", type=int, help="worker processes (default: one per CPU)")
    args = ap.parse_args(argv)
    missing = [r for r in args.roots if not os.path.exists(r)]
    if missing:
        ap.error("no such path: " + ", ".join(missing))
    rules = load_rules()
    hits, scanned = scan(args.roots, args.binary, rules, args.jobs)
    hits.sort(key=lambda h: (h["rule"], h["file"]))
    if args.json:
        with open(args.json, "w", encoding="utf-8") as f:
            json.dump(hits, f, indent=1)
    if args.md:
        with open(args.md, "w", encoding="utf-8") as f:
            f.write(markdown(hits, rules, scanned))
    for rid, count in sorted(Counter(h["rule"] for h in hits).items()):
        print(rid, count)
    print("%d files scanned, %d hits" % (scanned, len(hits)))
    return 0


if __name__ == "__main__":
    sys.exit(main())
