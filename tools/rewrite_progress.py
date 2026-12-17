#!/usr/bin/env python3
"""Build REWRITE-PROGRESS.md: every Meta component, its specs and maps, our code, status.

    python3 tools/rewrite_progress.py             # rewrite REWRITE-PROGRESS.md
    python3 tools/rewrite_progress.py --validate  # check the CSVs only (what PR CI runs)
    python3 tools/rewrite_progress.py --check     # also exit 1 if the page is out of date
    python3 tools/rewrite_progress.py --repos BETTA MONADO
        # also check every code path against local clones (betta-quest on its
        # `lineage` branch, monado-quest1 on `main`)

Two inputs, both edited by hand:
  tracker/components.csv  stage, target and research links (tools/tracker.py owns it)
  tracker/rewrite.csv     our code for a component, its rewrite status and who claimed it

A component with no row in rewrite.csv gets its status from its target:
keep -> kept, unneeded/never -> dropped, replace/undecided -> not-started.

Python 3 standard library only.
"""
import argparse
import csv
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
COMPONENTS = os.path.join(ROOT, "tracker", "components.csv")
REWRITE = os.path.join(ROOT, "tracker", "rewrite.csv")
OUT = os.path.join(ROOT, "REWRITE-PROGRESS.md")

BETTA = "https://github.com/Bubbagum88/betta-quest/tree/lineage/"
MONADO = "https://github.com/Bubbagum88/monado-quest1/tree/main/"
OTHER_REPOS = {
    "questenhancer": "https://github.com/Bubbagum88/QuestEnhancer/tree/main/",
    "quest1homemanager": "https://github.com/Bubbagum88/Quest1HomeManager/tree/main/",
}

# Rewrite status, in order of how far it got.
STATUSES = [
    ("not-started", "Not started", "We plan to replace it; none of our code exists yet."),
    ("in-progress", "In progress", "Some of our code exists; parts are missing."),
    ("built", "Built", "Our replacement is built and merged; not yet seen on the headset."),
    ("verified", "Verified", "Our replacement was seen working on the headset."),
    ("kept", "Kept", "Meta's stays for now (a blob, or something we depend on)."),
    ("dropped", "Dropped", "Not needed on our OS (account, store, telemetry); nothing to write."),
]
STATUS_KEYS = [s[0] for s in STATUSES]
STATUS_LABEL = {k: label for k, label, _ in STATUSES}
FROM_TARGET = {"keep": "kept", "unneeded": "dropped", "never": "dropped",
               "replace": "not-started", "undecided": "not-started"}


def split(cell):
    return [p.strip() for p in cell.split(";") if p.strip()]


def load():
    with open(COMPONENTS, newline="", encoding="utf-8") as f:
        comps = list(csv.DictReader(f))
    with open(REWRITE, newline="", encoding="utf-8") as f:
        rewrite = list(csv.DictReader(f))
    names = {c["name"] for c in comps}
    errors, seen = [], set()
    for n, r in enumerate(rewrite, start=2):
        if r["name"] not in names:
            errors.append(f"rewrite.csv line {n}: {r['name']!r} is not a name in components.csv")
        if r["name"] in seen:
            errors.append(f"rewrite.csv line {n}: {r['name']!r} listed twice")
        seen.add(r["name"])
        if r["status"] not in STATUS_KEYS:
            errors.append(f"rewrite.csv line {n}: unknown status {r['status']!r} "
                          f"(one of {', '.join(STATUS_KEYS)})")
        for p in split(r["other"]):
            if p.split(":", 1)[0] not in OTHER_REPOS:
                errors.append(f"rewrite.csv line {n}: other path {p!r} must start with one of "
                              f"{', '.join(k + ':' for k in OTHER_REPOS)}")
    if errors:
        sys.exit("\n".join(errors))
    return comps, {r["name"]: r for r in rewrite}


def check_repos(rewrite, betta_dir, monado_dir):
    errors = []
    for r in rewrite.values():
        for col, base in (("betta", betta_dir), ("monado", monado_dir)):
            for p in split(r[col]):
                if not os.path.exists(os.path.join(base, p)):
                    errors.append(f"{r['name']}: {col} path not found: {p}")
    if errors:
        sys.exit("\n".join(errors))


def code_links(r):
    out = []
    for p in split(r["betta"]):
        out.append(f"[betta `{p}`]({BETTA}{p})")
    for p in split(r["monado"]):
        out.append(f"[monado `{p}`]({MONADO}{p})")
    for p in split(r["other"]):
        repo, path = p.split(":", 1)
        out.append(f"[{repo} `{path or '/'}`]({OTHER_REPOS[repo]}{path})")
    return "<br>".join(out) or "-"


def doc_links(research, want_specs):
    out = []
    for path in split(research):
        is_spec = "/specs/" in path
        if is_spec != want_specs:
            continue
        label = os.path.basename(path)
        if label in ("NOTES.md", "README.md"):
            label = os.path.basename(os.path.dirname(path.rstrip("/"))) + "/" + label
        out.append(f"[{label}]({path})")
    return "<br>".join(out) or "-"


def cell(text):
    return (text or "-").replace("|", "\\|").replace("\n", " ")


def render(comps, rewrite):
    rows = []
    for c in comps:
        r = rewrite.get(c["name"])
        status = r["status"] if r else FROM_TARGET.get(c["target"], "not-started")
        rows.append((c, r, status))

    counts = {k: sum(1 for _, _, s in rows if s == k) for k in STATUS_KEYS}
    to_write = sum(counts[k] for k in ("not-started", "in-progress", "built", "verified"))
    lines = [
        "# Rewrite progress: every Meta component and what replaces it",
        "",
        "<!-- Generated by tools/rewrite_progress.py from tracker/components.csv and "
        "tracker/rewrite.csv. Do not edit by hand. -->",
        "",
        "One row per Meta app or system component on the Quest 1 (firmware v50). For each:",
        "the clean-room specs that describe it, our maps and notes, the code in our repos",
        "that replaces it, how far that code got, and who is working on it. Our code lives",
        "in [betta-quest](https://github.com/Bubbagum88/betta-quest) (`lineage` branch: the",
        "shell and system services) and [monado-quest1](https://github.com/Bubbagum88/monado-quest1)",
        "(the OpenXR runtime, tracking bridge and playspace). Want to help? Read",
        "[CONTRIBUTING.md](CONTRIBUTING.md), then claim a row.",
        "",
        "**Stage** is how far the decomp research got (see [TRACKER.md](TRACKER.md));",
        "**Rewrite** is how far our replacement got:",
        "",
    ]
    for k, label, desc in STATUSES:
        lines.append(f"- **{label}** ({counts[k]}): {desc}")
    lines += [
        "",
        f"Of {len(rows)} components, {to_write} are ours to write: "
        f"{counts['verified']} verified, {counts['built']} built, "
        f"{counts['in-progress']} in progress, {counts['not-started']} not started.",
        "",
    ]
    layers = []
    for c, _, _ in rows:
        if c["layer"] not in layers:
            layers.append(c["layer"])
    lines += ["| Layer | " + " | ".join(STATUS_LABEL[k] for k in STATUS_KEYS) + " |",
              "| --- |" + " --: |" * len(STATUS_KEYS)]
    for layer in layers:
        lr = [s for c, _, s in rows if c["layer"] == layer]
        anchor = layer.lower().replace(" ", "-").replace(",", "").replace("(", "").replace(")", "").replace("'", "")
        lines.append(f"| [{layer}](#{anchor}) | " + " | ".join(
            str(lr.count(k)) for k in STATUS_KEYS) + " |")
    lines.append("")

    for layer in layers:
        lines += [f"## {layer}", "",
                  "| Component | Rewrite | Stage | Specs | Maps and notes | Our code | Claimed by | Notes |",
                  "| --- | --- | --- | --- | --- | --- | --- | --- |"]
        for c, r, status in rows:
            if c["layer"] != layer:
                continue
            notes = (r["notes"] if r and r["notes"] else c["replacement"]) or ""
            lines.append("| " + " | ".join([
                f"`{c['name']}`" if " " not in c["name"] else cell(c["name"]),
                STATUS_LABEL[status],
                c["stage"],
                doc_links(c["research"], True),
                doc_links(c["research"], False),
                code_links(r) if r else "-",
                cell(r["owner"] if r else ""),
                cell(notes),
            ]) + " |")
        lines.append("")
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--validate", action="store_true")
    ap.add_argument("--check", action="store_true")
    ap.add_argument("--repos", nargs=2, metavar=("BETTA", "MONADO"))
    a = ap.parse_args()
    comps, rewrite = load()
    if a.repos:
        check_repos(rewrite, *a.repos)
    if a.validate:
        print(f"rewrite.csv OK ({len(rewrite)} rows)")
        return
    text = render(comps, rewrite)
    if a.check:
        old = open(OUT, encoding="utf-8").read() if os.path.exists(OUT) else ""
        if old != text:
            sys.exit("REWRITE-PROGRESS.md is out of date: run python3 tools/rewrite_progress.py")
        print("REWRITE-PROGRESS.md is up to date")
        return
    with open(OUT, "w", encoding="utf-8", newline="\n") as f:
        f.write(text)
    print(f"Wrote REWRITE-PROGRESS.md ({len(comps)} components)")


if __name__ == "__main__":
    main()
