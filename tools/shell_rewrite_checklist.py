#!/usr/bin/env python3
"""Build the shell rewrite checklist: every class and native function of the
stock shell, and whether it has been read, rewritten in Betta, or dropped.

Inputs (hand-edited, in research/shell/rewrite-checklist/):
- rules.csv:  default status for a whole package or source folder
              (library code, Meta-account features, areas another thread owns).
- status.csv: one row per class, source file or function that has been read,
              rewritten or dropped. A row here wins over rules.csv.

Outputs (generated, do not edit): CHECKLIST.md (totals and per-area lists),
java-<app>.md (one line per first-party class), native-libshell.md (one line
per Meta source file with its functions) and native-functions.tsv (every
libshell.so function with its source file and status).

Keys:
- java:<app>:<path under sources/>        e.g. java:systemux:com/oculus/panelapp/library/LibraryPanelApp.java
- java:<app>:<folder>/                    a whole folder (status.csv or rules.csv)
- native:<source path>                    e.g. native:VrShell/Src/DragDrop/DragDropController.cpp
- native:<folder>/                        a whole source folder
- fn:<address>                            one libshell.so function, e.g. fn:0020c208

Usage: python3 tools/shell_rewrite_checklist.py [--check]
"""
import csv
import os
import re
import sys
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DIR = os.path.join(ROOT, "research", "shell", "rewrite-checklist")
RULES = os.path.join(DIR, "rules.csv")
STATUS = os.path.join(DIR, "status.csv")
INDEX = os.path.join(ROOT, "meta-apps", "com.oculus.vrshell", "native", "libshell", "functions-index.tsv")
SRC_PREFIX = "arvr/apps/SystemShell/"
FIRMWARE = "user-49845030443200410"
APPS = {
    "systemux": ("com.oculus.systemux", 455910822),
    "vrshell": ("com.oculus.vrshell", 455911078),
    "shellenv": ("com.oculus.shellenv", 455910949),
    "desktop": ("com.oculus.vrshell.desktop", 455911085),
}
STATUSES = ("unread", "read", "rewritten", "dropped", "elsewhere", "library")
DONE = ("read", "rewritten", "dropped", "elsewhere", "library")
FIRST_PARTY = ("com/oculus/", "com/meta/", "com/facebook/oculus/", "arvr/")
SRC_RE = re.compile(r'"' + re.escape(SRC_PREFIX) + r'([^"]+)"')


def load_csv(path):
    if not os.path.exists(path):
        return []
    with open(path, newline="", encoding="utf-8") as f:
        return [r for r in csv.DictReader(f) if (r.get("key") or "").strip() and not r["key"].startswith("#")]


def check_status(rows, where):
    bad = [r["key"] for r in rows if r["status"] not in STATUSES]
    if bad:
        sys.exit(f"{where}: unknown status on {', '.join(bad[:5])}")


class Lookup:
    """Exact keys first, then the longest folder prefix."""

    def __init__(self, rows):
        self.exact = {}
        self.prefix = []
        for r in rows:
            k = r["key"].strip()
            if k.endswith("/"):
                self.prefix.append((k, r))
            else:
                self.exact[k] = r
        self.prefix.sort(key=lambda kr: -len(kr[0]))

    def get(self, key):
        if key in self.exact:
            return self.exact[key]
        for k, r in self.prefix:
            if key.startswith(k):
                return r
        return None


def java_classes(app):
    base = os.path.join(ROOT, "meta-apps", APPS[app][0], "decompiled", "sources")
    out = []
    for dirpath, _, files in os.walk(base):
        for name in files:
            if name.endswith(".java"):
                p = os.path.relpath(os.path.join(dirpath, name), base).replace(os.sep, "/")
                out.append(p)
    return sorted(out)


def load_index():
    out = []
    with open(INDEX, encoding="utf-8", errors="replace") as f:
        next(f)
        for line in f:
            cols = line.rstrip("\n").split("\t")
            if len(cols) < 4:
                continue
            out.append((cols[0], int(cols[2] or 0), cols[3], cols[4] if len(cols) > 4 else ""))
    return out


def attribute(index):
    """Source file per function: from its own assert strings, else filled in
    between two neighbours (by address) that name the same file."""
    own = []
    for addr, size, chunk, strings in index:
        m = SRC_RE.findall(strings)
        own.append(m[0] if m else None)
    src = list(own)
    how = ["own" if s else "" for s in own]
    last_i = None
    for i, s in enumerate(own):
        if not s:
            continue
        if last_i is not None and own[last_i] == s:
            for j in range(last_i + 1, i):
                src[j] = s
                how[j] = "between"
        last_i = i
    return src, how


def resolve(entry, rules, status):
    r = status.get(entry[0]) or next((status.get(k) for k in entry[1:] if status.get(k)), None)
    if r:
        return r
    for k in entry:
        r = rules.get(k)
        if r:
            return r
    return None


def fmt_row(r):
    if not r:
        return "unread", "", ""
    bits = [r.get("betta", "").strip(), ("PR " + r["pr"].strip()) if r.get("pr", "").strip() else ""]
    return r["status"], " ".join(b for b in bits if b), r.get("note", "").strip()


def bar(done, total):
    return f"{done} / {total} ({100 * done // total if total else 0} %)"


def build():
    rules_rows, status_rows = load_csv(RULES), load_csv(STATUS)
    check_status(rules_rows, "rules.csv")
    check_status(status_rows, "status.csv")
    rules, status = Lookup(rules_rows), Lookup(status_rows)
    outputs = {}
    summary = []

    # Java
    for app in APPS:
        classes = java_classes(app)
        lines, counts, lib = [], Counter(), Counter()
        by_pkg = defaultdict(list)
        for p in classes:
            key = f"java:{app}:{p}"
            if not p.startswith(FIRST_PARTY):
                r = status.get(key) or rules.get(key)
                st = r["status"] if r else "library"
                counts[st] += 1
                if st == "library":
                    lib["/".join(p.split("/")[:2])] += 1
                    continue
            r = status.get(key) or rules.get(key)
            st, where, note = fmt_row(r)
            counts[st] += 1
            by_pkg[os.path.dirname(p)].append((os.path.basename(p), st, where, note))
        name, code = APPS[app]
        lines.append(f"# {name} ({code}): every class\n")
        lines.append("Generated by `python3 tools/shell_rewrite_checklist.py`; edit status.csv or rules.csv, not this file.\n")
        lines.append(f"Firmware `{FIRMWARE}`. {len(classes)} classes: " + ", ".join(f"{counts[s]} {s}" for s in STATUSES if counts[s]) + ".\n")
        for pkg in sorted(by_pkg):
            rows = by_pkg[pkg]
            done = sum(1 for _, st, _, _ in rows if st in DONE)
            lines.append(f"\n## {pkg}  ({done}/{len(rows)})\n")
            for cls, st, where, note in rows:
                mark = "x" if st in DONE else " "
                extra = " · ".join(b for b in (where, note) if b)
                lines.append(f"- [{mark}] `{cls}` {st}" + (f": {extra}" if extra else ""))
        if lib:
            lines.append("\n## Third-party libraries (not rewritten; Betta uses its own or Android's)\n")
            for pkg, n in sorted(lib.items()):
                lines.append(f"- `{pkg}/`: {n} classes")
        outputs[f"java-{app}.md"] = "\n".join(lines) + "\n"
        total = len(classes)
        summary.append((f"Java {name}", counts, total, f"java-{app}.md"))

    # Native
    index = load_index()
    src, how = attribute(index)
    tsv = ["address\tsize\tchunk\tsource\tattributed\tstatus\tbetta\tnote"]
    by_src = defaultdict(list)
    counts = Counter()
    for (addr, size, chunk, _), s, h in zip(index, src, how):
        keys = [f"fn:{addr}"]
        if s:
            keys.append(f"native:{s}")
        r = status.get(keys[0])
        if not r and s:
            r = status.get(keys[1]) or rules.get(keys[1])
        st, where, note = fmt_row(r)
        counts[st] += 1
        by_src[s or "(no source path)"].append((addr, st))
        tsv.append("\t".join((addr, str(size), chunk, s or "", h, st, where, note)))
    outputs["native-functions.tsv"] = "\n".join(tsv) + "\n"
    lines = ["# libshell.so: every function by Meta source file\n",
             "Generated by `python3 tools/shell_rewrite_checklist.py`; edit status.csv or rules.csv, not this file.\n",
             f"VrShell {APPS['vrshell'][1]}, firmware `{FIRMWARE}`. {len(index)} functions: "
             + ", ".join(f"{counts[s]} {s}" for s in STATUSES if counts[s]) + ". "
             "A function's source file is the path in its own assert strings, or, when it has none, "
             "the file both its address neighbours name (`between` in native-functions.tsv). "
             "Functions with neither are listed under (no source path) by count only; read them through their callers.\n"]
    folders = defaultdict(list)
    for s in by_src:
        folders[s.rsplit("/", 1)[0] if "/" in s else s].append(s)
    for folder in sorted(folders):
        files = sorted(folders[folder])
        n = sum(len(by_src[f]) for f in files)
        d = sum(1 for f in files for _, st in by_src[f] if st in DONE)
        lines.append(f"\n## {folder}  ({d}/{n})\n")
        for f in files:
            funcs = by_src[f]
            sts = Counter(st for _, st in funcs)
            mark = "x" if all(st in DONE for _, st in funcs) else " "
            if f == "(no source path)":
                lines.append(f"- [{mark}] {len(funcs)} functions: " + ", ".join(f"{v} {k}" for k, v in sts.items()))
                continue
            r = status.get(f"native:{f}") or rules.get(f"native:{f}")
            _, where, note = fmt_row(r)
            extra = " · ".join(b for b in (where, note) if b)
            lines.append(f"- [{mark}] `{f.rsplit('/', 1)[-1]}` {len(funcs)} fn: "
                         + ", ".join(f"{v} {k}" for k, v in sorted(sts.items())) + (f" ({extra})" if extra else ""))
    outputs["native-libshell.md"] = "\n".join(lines) + "\n"
    summary.append(("Native libshell.so", counts, len(index), "native-libshell.md"))

    # Summary
    lines = ["# Shell rewrite checklist\n",
             "Generated by `python3 tools/shell_rewrite_checklist.py` from [rules.csv](rules.csv) and [status.csv](status.csv). How to use it: [README.md](README.md).\n",
             f"Firmware `{FIRMWARE}` (v50).\n",
             "| Part | Done | " + " | ".join(STATUSES) + " | List |",
             "|---|---|" + "---|" * len(STATUSES) + "---|"]
    for name, c, total, link in summary:
        done = sum(c[s] for s in DONE)
        lines.append(f"| {name} | {bar(done, total)} | " + " | ".join(str(c[s]) for s in STATUSES) + f" | [{link}]({link}) |")
    lines.append("\nDone counts everything that needs no more reading: read, rewritten, dropped, owned by another thread, or a third-party library.")
    outputs["CHECKLIST.md"] = "\n".join(lines) + "\n"
    return outputs


def main(argv):
    outputs = build()
    check = "--check" in argv
    stale = []
    for name, text in outputs.items():
        path = os.path.join(DIR, name)
        old = open(path, encoding="utf-8").read() if os.path.exists(path) else None
        if old != text:
            stale.append(name)
            if not check:
                with open(path, "w", encoding="utf-8", newline="\n") as f:
                    f.write(text)
    if check and stale:
        sys.exit("stale, run python3 tools/shell_rewrite_checklist.py: " + ", ".join(stale))
    print(("up to date" if not stale else "wrote " + ", ".join(stale)) if not check else "up to date")


if __name__ == "__main__":
    main(sys.argv[1:])
