#!/usr/bin/env python3
"""Build TRACKER.md and tracker/tracker.svg from tracker/components.csv.

    python3 tools/tracker.py          # rewrite TRACKER.md and the graphic
    python3 tools/tracker.py --check  # exit 1 if either is out of date

Edit the CSV, never TRACKER.md or the SVG by hand. Python 3 standard library only.
"""
import csv
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CSV = os.path.join(ROOT, "tracker", "components.csv")
VERSIONS = os.path.join(ROOT, "tracker", "versions.csv")

# The firmware every note in this repo was read from, unless it says otherwise.
FIRMWARE = "user-49845030443200410"
FIRMWARE_NAME = "v50 (system apps 50.0.0.198.257), Android 10"
OUT = os.path.join(ROOT, "TRACKER.md")
OUT_SVG = os.path.join(ROOT, "tracker", "tracker.svg")

# Stages in order. Each one includes the ones before it.
STAGES = [
    ("listed", "Listed", "Known by name only (package list, init script, file name)."),
    ("surveyed", "Surveyed", "Manifest, linked libraries, strings or version read from the stock image; no code read."),
    ("decompiled", "Decompiled", "jadx or Ghidra output exists: in this repo (`meta-apps/`, `meta-native/`) or, since 2026-12-14, kept locally and rebuilt with `tools/decompile_firmware.sh` (function indexes in `research/meta-os/native-index/`); or the source is published (kernel)."),
    ("mapped", "Mapped", "Behaviour written up in our own words in `research/` or a `NOTES.md`."),
    ("specced", "Specced", "Clean-room behaviour spec in `research/shell/specs/` or `research/meta-os/specs/`."),
    ("replaced", "Replaced", "Our open-source replacement is built."),
    ("verified", "Verified", "Our replacement was seen working on the headset."),
]
STAGE_INDEX = {key: i for i, (key, _, _) in enumerate(STAGES)}
TARGETS = {
    "replace": "Replace with our own open code",
    "unneeded": "Make unneeded (accountless), then disable after a test",
    "keep": "Keep Meta's (a blob or a dependency) for now",
    "undecided": "Not decided; study first",
    "never": "Never touch",
}
BAR_WIDTH = 20


def bar(done, total):
    filled = round(BAR_WIDTH * done / total) if total else 0
    return "`" + "█" * filled + "░" * (BAR_WIDTH - filled) + "`"


def pct(done, total):
    return f"{100 * done / total:.0f}%" if total else "-"


def cell(text):
    return text.replace("|", "\\|").replace("\n", " ")


def links(research):
    out = []
    for path in filter(None, research.split(";")):
        label = os.path.basename(path)
        if label in ("NOTES.md", "README.md"):
            label = os.path.basename(os.path.dirname(path)) + "/" + label
        out.append(f"[{label}]({path})")
    return "<br>".join(out)


def load_versions():
    with open(VERSIONS, newline="", encoding="utf-8") as f:
        return {v["package"]: v for v in csv.DictReader(f)}


def version_flag(row, versions):
    """Say when our notes were read from another version than the one installed."""
    v = versions.get(row["name"].split(" ")[0])
    studied = row["studied"]
    if not v or not studied:
        return ""
    if studied == "firmware":
        if v["apk_path"].startswith("/data/app"):
            return "⚠ notes from the firmware's copy; an update is installed"
        return ""
    if studied != v["version_code"]:
        return f"⚠ notes from code {studied}; installed {v['version_code']}"
    return ""


def load():
    with open(CSV, newline="", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))
    versions = load_versions()
    errors = []
    for n, row in enumerate(rows, start=2):
        if row["stage"] not in STAGE_INDEX:
            errors.append(f"line {n}: unknown stage {row['stage']!r}")
        if row["target"] not in TARGETS:
            errors.append(f"line {n}: unknown target {row['target']!r}")
        if row["studied"] not in ("", "firmware") and not row["studied"].isdigit():
            errors.append(f"line {n}: studied must be empty, 'firmware' or a versionCode")
        for path in filter(None, row["research"].split(";")):
            if not os.path.exists(os.path.join(ROOT, path)):
                errors.append(f"line {n}: research link not found: {path}")
    names = {r["name"].split(" ")[0] for r in rows}
    for package in versions:
        if package not in names:
            errors.append(f"versions.csv: {package} has no row in components.csv")
    if errors:
        sys.exit("\n".join(errors))
    return rows, versions


def at_least(rows, stage):
    return sum(1 for r in rows if STAGE_INDEX[r["stage"]] >= STAGE_INDEX[stage])


def score(rows):
    """Average stage, 0% = all listed, 100% = all verified."""
    top = len(STAGES) - 1
    return sum(STAGE_INDEX[r["stage"]] for r in rows) / (top * len(rows)) if rows else 0


def version_cell(row, versions):
    v = versions.get(row["name"].split(" ")[0])
    if not v:
        return "firmware"
    name = v["version_name"]
    if len(name) > 24:
        name = name[:21] + "..."
    return f"{name} ({v['version_code']})"


def render(rows, versions):
    layers = []
    for r in rows:
        if r["layer"] not in layers:
            layers.append(r["layer"])

    lines = [
        "# Quest 1 decomp tracker",
        "",
        "<!-- Generated by tools/tracker.py from tracker/components.csv. Do not edit by hand. -->",
        "",
        "Every Meta app and system component on the Quest 1 (firmware",
        "`user-49845030443200410`, v50), how far our decompile and research has got,",
        "and what replaces it. The goal: replace Meta's telemetry and system apps",
        "with open-source ones. Names and behaviour only; no Meta code.",
        "",
        "## Baseline: which versions this repo describes",
        "",
        f"- **Firmware:** `{FIRMWARE}`, {FIRMWARE_NAME}. The framework, daemons,",
        "  HALs and system apps below were read from this build's stock image.",
        f"- **Installed apps:** {len(versions)} Meta packages, read from the headset on",
        "  2026-11-09 (`artifacts\\logs\\meta-versions\\meta-versions-20261109.txt` on",
        "  the PC). Every version is in [tracker/versions.csv](tracker/versions.csv).",
        "- **Studied:** the version our notes were read from (a versionCode, or",
        "  `firmware` for the stock image's copy). When it differs from the installed",
        "  version the row is flagged ⚠: the notes may no longer match.",
        "",
        "To move to a new firmware or app version: take a new package dump, replace",
        "versions.csv, update `FIRMWARE` in tools/tracker.py if the build changed,",
        "and rerun the script. Every ⚠ row then needs a re-read.",
        "",
        "## Progress",
        "",
        "Like decomp.dev's bars: each bar counts components that reached that stage",
        "or a later one. **Score** is the average stage (0% = everything only listed,",
        "100% = every replacement verified on the headset).",
        "",
        "| Layer | Components | Decompiled | Mapped | Specced | Replaced | Score |",
        "| --- | --: | --- | --- | --- | --- | --: |",
    ]
    for layer in layers + [None]:
        group = rows if layer is None else [r for r in rows if r["layer"] == layer]
        name = "**All**" if layer is None else f"[{layer}](#{anchor(layer)})"
        cols = []
        for stage in ("decompiled", "mapped", "specced", "replaced"):
            done = at_least(group, stage)
            cols.append(f"{bar(done, len(group))} {done}/{len(group)}")
        lines.append(f"| {name} | {len(group)} | " + " | ".join(cols) + f" | {pct(score(group), 1)} |")

    flagged = [r for r in rows if version_flag(r, versions)]
    lines += ["", f"Rows whose notes were read from another version: **{len(flagged)}**"]
    for r in flagged:
        lines.append(f"- `{r['name']}`: {version_flag(r, versions)[2:]}")
    extra = [v for v in versions.values() if v["note"]]
    if extra:
        lines += ["", "Version notes:", ""]
        lines += [f"- `{v['package']}`: {v['note']}" for v in extra]

    lines += ["", "Components by stage:", ""]
    for key, label, _ in STAGES:
        lines.append(f"- {label}: {sum(1 for r in rows if r['stage'] == key)}")

    lines += ["", "Components by target:", ""]
    for key, label in TARGETS.items():
        lines.append(f"- **{key}** ({label}): {sum(1 for r in rows if r['target'] == key)}")

    lines += ["", "## Stages", "", "| Stage | Meaning |", "| --- | --- |"]
    lines += [f"| {label} | {meaning} |" for _, label, meaning in STAGES]
    lines += [
        "",
        "Tier (from [system-apps-inventory.md](research/meta-os/system-apps-inventory.md)):",
        "**App** = a normal app on stock v50; **Root** = Magisk, a settings write or a",
        "QuestEnhancer hook; **Patch** = a change to VrShell's native code;",
        "**Lineage** = only on our own OS.",
        "",
        "## How to update",
        "",
        "1. Edit a row in [tracker/components.csv](tracker/components.csv): `stage`,",
        "   `studied` (the versionCode you read, or `firmware`), `target`,",
        "   `replacement`, `research` (paths separated by `;`), `notes`.",
        "2. Run `python3 tools/tracker.py` and commit both files.",
        "3. Move a component to **Replaced** only when the code is built, and to",
        "   **Verified** only when it was seen working on the headset.",
        "",
        "Clean-room rule: decompile, then a behaviour spec, then code from the spec",
        "only. This file and the CSV hold names and our own descriptions, never",
        "Meta code.",
    ]

    for layer in layers:
        group = [r for r in rows if r["layer"] == layer]
        lines += [
            "",
            f"## {layer}",
            "",
            "| Component | Where | Version | Stage | Target | Tier | Our replacement | Research | Notes |",
            "| --- | --- | --- | --- | --- | --- | --- | --- | --- |",
        ]
        for r in group:
            stage = STAGES[STAGE_INDEX[r["stage"]]][1]
            flag = version_flag(r, versions)
            if flag:
                stage += " " + flag
            lines.append(
                f"| `{cell(r['name'])}` | {cell(r['path'])} | {cell(version_cell(r, versions))} | {stage} | {r['target']} | "
                f"{cell(r['tier'])} | {cell(r['replacement'])} | {links(r['research'])} | {cell(r['notes'])} |"
            )
    return "\n".join(lines) + "\n"


def anchor(heading):
    keep = "".join(c for c in heading.lower() if c.isalnum() or c in " -")
    return keep.replace(" ", "-")


# ---------------------------------------------------------------- graphic

SVG_FONT = "-apple-system,BlinkMacSystemFont,'Segoe UI',Helvetica,Arial,sans-serif"
SVG_BG, SVG_TEXT, SVG_MUTED = "#0f172a", "#e2e8f0", "#94a3b8"
# One colour per stage, grey (listed) to green (verified).
STAGE_COLOURS = ["#475569", "#64748b", "#7c3aed", "#2563eb", "#0d9488", "#16a34a", "#22c55e"]


def render_svg(rows):
    from xml.sax.saxutils import escape
    layers = []
    for r in rows:
        if r["layer"] not in layers:
            layers.append(r["layer"])
    groups = [(layer, [r for r in rows if r["layer"] == layer]) for layer in layers]
    groups.append(("All", rows))
    width, label_w, bar_x, bar_w, row_h, top = 900, 260, 270, 520, 30, 56
    height = top + row_h * len(groups) + 44
    out = [
        f'<svg xmlns="http://www.w3.org/2000/svg" width="{width}" height="{height}" '
        f'viewBox="0 0 {width} {height}" font-family="{SVG_FONT}">',
        f'<rect width="{width}" height="{height}" rx="10" fill="{SVG_BG}"/>',
        f'<text x="16" y="30" font-size="17" font-weight="600" fill="{SVG_TEXT}">'
        f'Decomp tracker: {len(rows)} Meta components by stage</text>',
    ]
    for i, (layer, group) in enumerate(groups):
        y = top + i * row_h
        bold = ' font-weight="600"' if layer == "All" else ""
        out.append(f'<text x="16" y="{y + 15}" font-size="13" fill="{SVG_TEXT}"{bold}>'
                   f'{escape(layer)} ({len(group)})</text>')
        x = bar_x
        for k, (key, name, _) in enumerate(STAGES):
            n = sum(1 for r in group if r["stage"] == key)
            if not n:
                continue
            w = bar_w * n / len(group)
            out.append(f'<rect x="{x:.1f}" y="{y + 2}" width="{w:.1f}" height="18" '
                       f'fill="{STAGE_COLOURS[k]}"><title>{escape(layer)}: {n} {name.lower()}</title></rect>')
            if w >= 18:
                out.append(f'<text x="{x + w / 2:.1f}" y="{y + 15}" font-size="11" fill="#fff" '
                           f'text-anchor="middle">{n}</text>')
            x += w
        out.append(f'<text x="{bar_x + bar_w + 12}" y="{y + 15}" font-size="13" fill="{SVG_MUTED}">'
                   f'{round(100 * score(group))}%</text>')
    y = top + row_h * len(groups) + 14
    x = 16
    for k, (_, name, _) in enumerate(STAGES):
        out.append(f'<rect x="{x}" y="{y}" width="12" height="12" fill="{STAGE_COLOURS[k]}"/>')
        out.append(f'<text x="{x + 17}" y="{y + 10}" font-size="12" fill="{SVG_MUTED}">{name}</text>')
        x += 30 + 7 * len(name)
    out.append(f'<text x="{width - 16}" y="{y + 10}" font-size="11" fill="{SVG_MUTED}" '
               f'text-anchor="end">% = average stage</text>')
    out.append("</svg>")
    return "\n".join(out) + "\n"


def main():
    rows, versions = load()
    outputs = [(OUT, render(rows, versions)), (OUT_SVG, render_svg(rows))]
    if "--check" in sys.argv:
        for path, text in outputs:
            old = open(path, encoding="utf-8").read() if os.path.exists(path) else None
            if old != text:
                sys.exit(f"{os.path.relpath(path, ROOT)} is out of date: run python3 tools/tracker.py")
        return
    for path, text in outputs:
        with open(path, "w", encoding="utf-8", newline="\n") as f:
            f.write(text)
        print(f"Wrote {os.path.relpath(path, ROOT)} ({len(text.splitlines())} lines)")


if __name__ == "__main__":
    main()
