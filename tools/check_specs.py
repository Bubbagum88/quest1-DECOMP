#!/usr/bin/env python3
"""Check research/shell/specs/NN-*.md for the source details a spec must name.

A spec must name the firmware build it was read from and at least one app
versionCode (9+ digits, as in tracker/versions.csv). A spec that read no Meta
app (our own design, plain Android) says so with a line starting "Source: none"
and is not asked for a versionCode. Specs listed in
tools/check_specs_known.txt are known gaps, to be backfilled; any other spec
that fails makes the check fail, and a listed spec that now passes must be
removed from the list.

Usage: python3 tools/check_specs.py
"""
import re
import sys
from pathlib import Path

root = Path(__file__).resolve().parent.parent
specs = sorted((root / "research/shell/specs").glob("[0-9][0-9]-*.md"))
known_path = root / "tools/check_specs_known.txt"
known = set(known_path.read_text().split()) if known_path.exists() else set()

FIRMWARE = re.compile(r"user-\d{10,}|firmware", re.I)
VERSION_CODE = re.compile(r"\b\d{9}\b")
NO_SOURCE = re.compile(r"^Source: none", re.M)

bad, stale = [], []
for s in specs:
    text = s.read_text(encoding="utf-8")
    missing = []
    if not FIRMWARE.search(text):
        missing.append("firmware")
    if not VERSION_CODE.search(text) and not NO_SOURCE.search(text):
        missing.append("versionCode")
    if missing and s.name not in known:
        bad.append(f"{s.name}: missing {', '.join(missing)}")
    if not missing and s.name in known:
        stale.append(f"{s.name}: now passes, remove it from check_specs_known.txt")

for line in bad + stale:
    print("FAIL", line)
print(f"{len(specs)} specs, {len(known)} known gaps, {len(bad) + len(stale)} problems")
sys.exit(1 if bad or stale else 0)
