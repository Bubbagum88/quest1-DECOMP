#!/usr/bin/env python3
"""Draw the shell spec progress graphic for the README.

    python3 tools/progress_svg.py          # rewrite the two SVGs
    python3 tools/progress_svg.py --check  # exit 1 if they are out of date

Reads the per-part scores from research/shell/coverage.md (the SystemUX
panels table and the VrShell jobs table) and writes:

    tracker/progress-badges.svg  badges: total, SystemUX, VrShell, specs
    tracker/progress.svg         treemap: one box per part, coloured by score

Edit coverage.md, never the SVGs. CI reruns this on every push to main.
Python 3 standard library only.
"""
import glob
import os
import re
import sys
from xml.sax.saxutils import escape

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
COVERAGE = os.path.join(ROOT, "research", "shell", "coverage.md")
SPECS = os.path.join(ROOT, "research", "shell", "specs")
OUT_MAP = os.path.join(ROOT, "tracker", "progress.svg")
OUT_BADGES = os.path.join(ROOT, "tracker", "progress-badges.svg")

FONT = "-apple-system,BlinkMacSystemFont,'Segoe UI',Helvetica,Arial,sans-serif"
BG = "#0f172a"        # slate night
PANEL = "#1e293b"
TEXT = "#e2e8f0"
MUTED = "#94a3b8"
# score -> fill. 1 = fully specced, 0.5 = partly, 0 = not yet.
COLOURS = {1.0: "#0d9488", 0.5: "#d97706", 0.0: "#475569"}


# ---------------------------------------------------------------- reading

def table_after(lines, heading):
    """Rows (lists of cells) of the first Markdown table under a heading."""
    i = next(n for n, l in enumerate(lines) if l.strip() == heading)
    rows = []
    for line in lines[i + 1:]:
        if line.startswith("#"):
            break
        if line.startswith("|"):
            rows.append([c.strip() for c in line.strip().strip("|").split("|")])
        elif rows:
            break
    return rows[2:]  # drop header and --- line


def clean(name):
    name = re.sub(r"\*\*|`", "", name)
    return re.sub(r"\s*\(.*?\)", "", name).strip()


def read_parts():
    with open(COVERAGE, encoding="utf-8") as f:
        lines = f.read().splitlines()
    sysux, vrshell = [], []
    for row in table_after(lines, "## SystemUX: the panels"):
        if row[0].startswith("**Total"):
            continue
        sysux.append((clean(row[0]), float(row[1]), float(row[2])))
    for row in table_after(lines, "## VrShell: the jobs"):
        if row[0].startswith("**Total"):
            continue
        vrshell.append((clean(row[0]), 1.0, float(row[1])))
    if not sysux or not vrshell:
        sys.exit("coverage.md: a parts table is empty or moved")
    return sysux, vrshell


def count_specs():
    return len(glob.glob(os.path.join(SPECS, "[0-9][0-9]-*.md")))


def pct(parts):
    return 100.0 * sum(s for _, _, s in parts) / len(parts)


# ---------------------------------------------------------------- treemap

def squarify(items, x, y, w, h):
    """Squarified treemap. items: (weight, payload). Returns (x,y,w,h,payload)."""
    items = sorted(items, key=lambda t: -t[0])
    total = sum(t[0] for t in items)
    scale = w * h / total
    areas = [(t[0] * scale, t[1]) for t in items]
    out = []

    def worst(row, side):
        s = sum(a for a, _ in row)
        return max(max(side * side * a / (s * s), s * s / (side * side * a)) for a, _ in row)

    while areas:
        side = min(w, h)
        row = [areas.pop(0)]
        while areas and worst(row + [areas[0]], side) <= worst(row, side):
            row.append(areas.pop(0))
        s = sum(a for a, _ in row)
        if w >= h:  # lay the row as a column on the left
            cw = s / h
            cy = y
            for a, p in row:
                out.append((x, cy, cw, a / cw, p))
                cy += a / cw
            x, w = x + cw, w - cw
        else:       # lay the row along the top
            rh = s / w
            cx = x
            for a, p in row:
                out.append((cx, y, a / rh, rh, p))
                cx += a / rh
            y, h = y + rh, h - rh
    return out


def text_width(s, size):
    return len(s) * size * 0.56


def fit(label, width, size):
    """Shorten a label to fit a box; empty when not even 3 letters fit."""
    room = width - 8
    if text_width(label, size) <= room:
        return label
    while label and text_width(label + "…", size) > room:
        label = label[:-1]
    return label + "…" if len(label) >= 3 else ""


# ---------------------------------------------------------------- drawing

def badge(x, label, value, colour):
    lw = text_width(label, 11) + 12
    vw = text_width(value, 11) + 12
    svg = (
        f'<g transform="translate({x:.0f},0)">'
        f'<rect width="{lw + vw:.0f}" height="20" rx="4" fill="#334155"/>'
        f'<rect x="{lw:.0f}" width="{vw:.0f}" height="20" rx="4" fill="{colour}"/>'
        f'<rect x="{lw:.0f}" width="4" height="20" fill="{colour}"/>'
        f'<text x="{lw / 2:.0f}" y="14" text-anchor="middle">{escape(label)}</text>'
        f'<text x="{lw + vw / 2:.0f}" y="14" text-anchor="middle" font-weight="600">{escape(value)}</text>'
        "</g>"
    )
    return svg, lw + vw


def score_colour(p):
    return COLOURS[1.0] if p >= 90 else COLOURS[0.5] if p >= 50 else "#dc2626"


def draw_badges(sysux, vrshell, specs):
    allp = sysux + vrshell
    done = sum(s for _, _, s in allp)
    items = [
        ("total", f"{pct(allp):.0f}%", score_colour(pct(allp))),
        ("SystemUX", f"{pct(sysux):.0f}%", score_colour(pct(sysux))),
        ("VrShell", f"{pct(vrshell):.0f}%", score_colour(pct(vrshell))),
        ("parts", f"{done:g}/{len(allp)}", score_colour(pct(allp))),
        ("specs", str(specs), "#2563eb"),
    ]
    parts, x = [], 0.0
    for label, value, colour in items:
        svg, w = badge(x, label, value, colour)
        parts.append(svg)
        x += w + 6
    width = x - 6
    return (
        f'<svg xmlns="http://www.w3.org/2000/svg" width="{width:.0f}" height="20" '
        f'viewBox="0 0 {width:.0f} 20" role="img" aria-label="Shell spec progress">'
        f'<g font-family="{FONT}" font-size="11" fill="#fff">' + "".join(parts) + "</g></svg>\n"
    )


def draw_map(sysux, vrshell, specs):
    W, H = 900, 520
    top, pad, cap = 44, 10, 18
    legend_h = 26
    allp = sysux + vrshell
    out = [
        f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{H}" '
        f'viewBox="0 0 {W} {H}" role="img" aria-label="Shell spec progress treemap">',
        f'<rect width="{W}" height="{H}" rx="8" fill="{BG}"/>',
        f'<g font-family="{FONT}">',
        f'<text x="{pad + 4}" y="22" font-size="15" font-weight="600" fill="{TEXT}">'
        f"Quest 1 shell specs: {pct(allp):.0f}% "
        f'<tspan fill="{MUTED}" font-weight="400">· SystemUX {pct(sysux):.0f}% · VrShell '
        f"{pct(vrshell):.0f}% · {sum(s for _, _, s in allp):g} of {len(allp)} parts · "
        f"{specs} specs</tspan></text>",
    ]
    # overall bar under the title
    bar_w = W - 2 * pad
    out.append(f'<rect x="{pad}" y="32" width="{bar_w}" height="4" rx="2" fill="{PANEL}"/>')
    out.append(f'<rect x="{pad}" y="32" width="{bar_w * pct(allp) / 100:.1f}" height="4" '
               f'rx="2" fill="{COLOURS[1.0]}"/>')

    # Two equal halves: each app is 15 parts of the 30 in the total.
    area_h = H - top - pad - legend_h
    half = (W - 3 * pad) / 2
    groups = [
        ("SystemUX · 15 panels, sized by Java files", sysux, pad),
        ("VrShell · 15 jobs, equal size (logic is native)", vrshell, 2 * pad + half),
    ]
    clip_id = 0
    for title, parts, gx in groups:
        out.append(f'<rect x="{gx:.1f}" y="{top}" width="{half:.1f}" height="{area_h}" '
                   f'rx="4" fill="{PANEL}"/>')
        out.append(f'<text x="{gx + 6:.1f}" y="{top + 13}" font-size="11" font-weight="600" '
                   f'fill="{TEXT}">{escape(title)}</text>')
        boxes = squarify([(size, (name, score)) for name, size, score in parts],
                         gx + 2, top + cap, half - 4, area_h - cap - 2)
        for x, y, w, h, (name, score) in boxes:
            clip_id += 1
            out.append(f'<clipPath id="c{clip_id}"><rect x="{x:.1f}" y="{y:.1f}" '
                       f'width="{w:.1f}" height="{h:.1f}"/></clipPath>')
            out.append(f'<rect x="{x + 1:.1f}" y="{y + 1:.1f}" width="{max(w - 2, 0):.1f}" '
                       f'height="{max(h - 2, 0):.1f}" rx="3" fill="{COLOURS[score]}">'
                       f"<title>{escape(name)}: {score:g}</title></rect>")
            label = fit(name, w, 11)
            if label and h >= 18:
                out.append(f'<text x="{x + 5:.1f}" y="{y + 15:.1f}" font-size="11" fill="#fff" '
                           f'clip-path="url(#c{clip_id})">{escape(label)}</text>')
            if h >= 34 and w >= 30:
                out.append(f'<text x="{x + 5:.1f}" y="{y + 29:.1f}" font-size="10" '
                           f'fill="#ffffffb3" clip-path="url(#c{clip_id})">{score:g}</text>')

    # legend
    ly = H - pad - 8
    lx = pad + 4
    for score, word in ((1.0, "specced"), (0.5, "partly specced"), (0.0, "not yet")):
        out.append(f'<rect x="{lx}" y="{ly - 9}" width="10" height="10" rx="2" '
                   f'fill="{COLOURS[score]}"/>')
        out.append(f'<text x="{lx + 15}" y="{ly}" font-size="11" fill="{MUTED}">'
                   f"{word}</text>")
        lx += 15 + text_width(word, 11) + 18
    out.append(f'<text x="{W - pad - 4}" y="{ly}" font-size="11" fill="{MUTED}" '
               f'text-anchor="end">from research/shell/coverage.md</text>')
    out.append("</g></svg>\n")
    return "\n".join(out)


def main():
    sysux, vrshell = read_parts()
    specs = count_specs()
    wanted = {
        OUT_MAP: draw_map(sysux, vrshell, specs),
        OUT_BADGES: draw_badges(sysux, vrshell, specs),
    }
    stale = []
    for path, text in wanted.items():
        try:
            with open(path, encoding="utf-8", newline="") as f:
                same = f.read() == text
        except FileNotFoundError:
            same = False
        if same:
            continue
        stale.append(os.path.relpath(path, ROOT))
        if "--check" not in sys.argv:
            with open(path, "w", encoding="utf-8", newline="\n") as f:
                f.write(text)
    if "--check" in sys.argv and stale:
        print("out of date: " + ", ".join(stale) + " (run tools/progress_svg.py)")
        return 1
    print(("wrote " + ", ".join(stale)) if stale else "up to date")
    return 0


if __name__ == "__main__":
    sys.exit(main())
