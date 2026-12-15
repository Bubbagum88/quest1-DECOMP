#!/usr/bin/env python3
"""Check that the totals in research/shell/coverage.md equal the sum of their rows.

Checks the SystemUX panel table (Java files and scores), the VrShell jobs
table (scores), and the summary lines that quote them. Edit coverage.md, never
the SVGs.

Usage: python3 tools/check_coverage.py
"""
import re
import sys
from pathlib import Path

text = (Path(__file__).resolve().parent.parent / "research/shell/coverage.md").read_text()
problems = []


def table(header):
    """Rows (cells) of the table whose header row starts with `header`."""
    lines = text.splitlines()
    for i, line in enumerate(lines):
        if line.startswith(header):
            rows = []
            for row in lines[i + 2:]:
                if not row.startswith("|"):
                    break
                rows.append([c.strip() for c in row.strip().strip("|").split("|")])
            return rows
    problems.append(f"table not found: {header}")
    return []


def num(s):
    return float(s.replace(",", "").replace("*", ""))


def check_total(name, rows, score_col, files_col=None):
    body = [r for r in rows if not r[0].startswith("**Total")]
    total = next((r for r in rows if r[0].startswith("**Total")), None)
    if total is None:
        problems.append(f"{name}: no Total row")
        return None
    score = sum(num(r[score_col]) for r in body)
    m = re.match(r"\*\*([\d.]+) of (\d+)\*\*", total[score_col])
    if not m or num(m.group(1)) != score or int(m.group(2)) != len(body):
        problems.append(f"{name}: Total says {total[score_col]}, rows give {score:g} of {len(body)}")
    if files_col is not None:
        files = sum(num(r[files_col]) for r in body)
        if num(total[files_col]) != files:
            problems.append(f"{name}: Total files says {total[files_col]}, rows give {files:g}")
    return score, len(body)


ux = check_total("SystemUX", table("| Panel | Java files | Score"), 2, 1)
vr = check_total("VrShell", table("| Job | Score"), 1)

if ux and vr:
    both = ux[0] + vr[0]
    both_n = ux[1] + vr[1]
    s = f"{both:g} of {both_n}"
    if f"({s})" not in text:
        problems.append(f"summary 'Both together' should quote ({s})")
    for part, (score, n) in (("SystemUX", ux), ("VrShell", vr)):
        pct = round(100 * score / n)
        m = re.search(rf"\| {part} \| \*\*(?:about )?(\d+)%\*\*", text)
        if not m or int(m.group(1)) != pct:
            problems.append(f"summary {part} percentage should be {pct}%")
    pct = round(100 * both / both_n)
    m = re.search(r"\| \*\*Both together\*\* \| \*\*about (\d+)%\*\*", text)
    if not m or int(m.group(1)) != pct:
        problems.append(f"summary Both together percentage should be {pct}%")

for p in problems:
    print("FAIL:", p)
print("coverage.md:", "problems" if problems else "totals match their rows")
sys.exit(1 if problems else 0)
