#!/usr/bin/env python3
"""Recover readable names for stripped-library functions from strings they reference.

usage: python3 tools/name_recovery.py <lib dir with functions-index.tsv> [more dirs...]

Reads functions-index.tsv (address, name, size, chunk, strings) and writes, next
to it:
  names.tsv     address, ghidra name, suggested name, basis, evidence
  by-source.md  functions grouped by the source file their strings name

Basis, strongest first:
  tag     the function references exactly one "Class::method" token (a log or
          assert tag). The function usually IS that method, but a log line can
          also name a caller, so treat it as a strong hint, not a symbol.
  source  the function references exactly one source path; the suggestion is
          <SourceStem>__FUN_<addr>, so it sorts and greps by file.
  none    nothing to go on; the suggestion is the Ghidra name.
Exported symbols (names not starting FUN_) are kept as they are.
Suggestions are inferred from strings, never read from Meta symbols.
"""
import re, sys, os, collections

SRC = re.compile(r'"([\w/.+-]+\.(?:cpp|cc|c|h|hpp|mm))"')
TAG = re.compile(r'"([A-Za-z_]\w*::~?[A-Za-z_]\w*)[^"]*"')

def sanitize(s):
    return re.sub(r'\W', '_', s)

def process(d):
    rows = [l.rstrip('\n').split('\t') for l in open(os.path.join(d, 'functions-index.tsv'))][1:]
    out, groups = [], collections.defaultdict(list)
    counts = collections.Counter()
    for r in rows:
        r += [''] * (5 - len(r))
        addr, name, size, chunk, strs = r[:5]
        paths = sorted(set(SRC.findall(strs)))
        tags = sorted(set(TAG.findall(strs)))
        if not name.startswith('FUN_'):
            sug, basis, ev = name, 'symbol', ''
        elif len(tags) == 1:
            sug, basis, ev = tags[0], 'tag', tags[0]
        elif len(paths) == 1:
            stem = os.path.splitext(os.path.basename(paths[0]))[0]
            sug, basis, ev = '%s__%s' % (sanitize(stem), name), 'source', paths[0]
        else:
            sug, basis, ev = name, 'none', ''
        counts[basis] += 1
        out.append((addr, name, sug, basis, ev))
        for p in paths:
            groups[p].append((addr, sug, size))
    with open(os.path.join(d, 'names.tsv'), 'w') as f:
        f.write('address\tghidra_name\tsuggested_name\tbasis\tevidence\n')
        for o in out: f.write('\t'.join(o) + '\n')
    with open(os.path.join(d, 'by-source.md'), 'w') as f:
        f.write('# %s: functions by source file\n\n' % os.path.basename(d.rstrip('/')))
        f.write('Grouped by the source path a function\'s strings name. A function that names several files is listed under each. Names are inferred from strings (see tools/name_recovery.py), not Meta symbols.\n\n')
        f.write('| Source file | Functions |\n|---|---|\n')
        for p, v in sorted(groups.items(), key=lambda kv: (-len(kv[1]), kv[0])):
            f.write('| `%s` | %d |\n' % (p, len(v)))
        for p, v in sorted(groups.items()):
            f.write('\n## `%s`\n\n| Address | Suggested name | Size |\n|---|---|---|\n' % p)
            for a, s, z in sorted(v): f.write('| `%s` | `%s` | %s |\n' % (a, s, z))
    print(os.path.basename(d.rstrip('/')), len(rows), dict(counts), 'files:', len(groups))

for d in sys.argv[1:]:
    process(d)
