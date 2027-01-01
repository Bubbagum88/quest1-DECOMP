#!/usr/bin/env python3
"""Recover readable names for stripped-library functions from strings they reference.

usage: python3 tools/name_recovery.py [<lib dir with functions-index.tsv> ...]
With no arguments it processes every library and writes research/NAMING-PROGRESS.md.

Reads functions-index.tsv (address, name, size, chunk, strings) and writes, next
to it:
  names.tsv     address, ghidra name, suggested name, basis, evidence
  by-source.md  functions grouped by the source file their strings name

Basis, strongest first:
  checklist  tier 2: we read the body and labelled it (curated-names.tsv, from
          tools/names_from_checklists.py); see research/NAMING.md.
  tag     the function references exactly one "Class::method" token (a log or
          assert tag). The function usually IS that method, but a log line can
          also name a caller, so treat it as a strong hint, not a symbol.
  source  the function references exactly one source path; the suggestion is
          <SourceStem>__FUN_<addr>, so it sorts and greps by file.
  none    nothing to go on; the suggestion is the Ghidra name.
  neighbor  no strings of its own, but the nearest functions before and after it
          (by address, headers ignored) both name the same .cpp file. Linkers
          lay out a file's functions together; checked leave-one-out on
          libshell, this agrees with the known file 99% of the time.
  (A call-graph basis, "every caller is in one file", was tried and dropped:
  checked leave-one-out on libshell it was right only 143 of 302 times.)
Exported symbols (names not starting FUN_) are kept as they are.
Suggestions are inferred from strings, never read from Meta symbols.
"""
import re, sys, os, collections

HDR = ('.h', '.hpp')
PLACEHOLDER = re.compile(r'(^|::)(FUN_|vfunction\d+$)|^src_')

SRC = re.compile(r'"([\w/.+-]+\.(?:cpp|cc|c|h|hpp|mm))"')
TAG = re.compile(r'"([A-Za-z_]\w*::~?[A-Za-z_]\w*)[^"]*"')

def sanitize(s):
    return re.sub(r'\W', '_', s)

def process(d, write=True):
    rows = [l.rstrip('\n').split('\t') for l in open(os.path.join(d, 'functions-index.tsv'))][1:]
    cur = {}
    cp = os.path.join(d, 'curated-names.tsv')
    if os.path.exists(cp):
        for l in list(open(cp))[1:]:
            a, nm, bs, ev = l.rstrip('\n').split('\t')
            cur[a] = (nm, bs, ev)
    rows.sort(key=lambda r: int(r[0], 16))
    for r in rows: r += [''] * (5 - len(r))
    info = []
    for addr, name, size, chunk, strs in (r[:5] for r in rows):
        paths = sorted(set(SRC.findall(strs)))
        tags = sorted(set(TAG.findall(strs)))
        cpp = sorted(set(p for p in paths if not p.endswith(HDR)))
        info.append(dict(addr=addr, name=name, size=size, paths=paths, tags=tags,
                         file=cpp[0] if len(cpp) == 1 else None, basis=None, ev=''))
    for x in info:
        # Ghidra placeholders, including the class-recovery ones (Class::vfunction3, Class::FUN_...)
        if not PLACEHOLDER.search(x['name']): x['basis'] = 'symbol'
        elif x['addr'] in cur: x['basis'], x['ev'] = 'checklist', cur[x['addr']][2]
        elif len(x['tags']) == 1: x['basis'], x['ev'] = 'tag', x['tags'][0]
        elif len(x['paths']) == 1: x['basis'], x['ev'] = 'source', x['paths'][0]
        if x['basis'] is None and '::' in x['name']: x['basis'] = 'class'
    anchors = [i for i, x in enumerate(info) if x['file']]
    for a, b in zip(anchors, anchors[1:]):
        if info[a]['file'] == info[b]['file']:
            for i in range(a + 1, b):
                x = info[i]
                if x['basis'] is None:
                    x['file'], x['basis'], x['ev'] = info[a]['file'], 'neighbor', info[a]['file']
    out, groups = [], collections.defaultdict(list)
    counts = collections.Counter()
    for x in info:
        basis = x['basis'] or 'none'
        if basis in ('symbol', 'class'): sug = x['name']
        elif basis == 'tag': sug = x['ev']
        elif basis == 'checklist': sug = cur[x['addr']][0]
        elif basis == 'none': sug = x['name']
        else:
            stem = os.path.splitext(os.path.basename(x['file'] or x['ev']))[0]
            sug = '%s__%s' % (sanitize(stem), x['name'])
        counts[basis] += 1
        out.append((x['addr'], x['name'], sug, basis, x['ev']))
        if basis not in ('symbol', 'class', 'none') and (x['paths'] or x['file']):
            for p in (x['paths'] if x['paths'] else [x['file']]):
                if p is None: continue
                groups[p].append((x['addr'], sug, x['size'], basis))
    if not write or not (set(counts) - {'symbol', 'class', 'none'}):
        return rows and counts, len(rows)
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
            f.write('\n## `%s`\n\n| Address | Suggested name | Size | Basis |\n|---|---|---|---|\n' % p)
            for a, s, z, bs in sorted(v): f.write('| `%s` | `%s` | %s | %s |\n' % (a, s, z, bs))
    print(os.path.basename(d.rstrip('/')), len(rows), dict(counts), 'files:', len(groups))
    return counts, len(rows)

def progress():
    import glob
    libs = sorted(glob.glob('meta-apps/*/native/*/functions-index.tsv') + glob.glob('meta-native/*/functions-index.tsv'))
    tot = collections.Counter(); lines = []
    for p in libs:
        d = os.path.dirname(p)
        c, n = process(d, write=os.path.exists(os.path.join(d, 'names.tsv')))
        if not n: continue
        named = c['symbol'] + c['tag'] + c['checklist']
        hint = c['source'] + c['neighbor'] + c['class']
        anon = c['none']
        tot.update(sym=c['symbol'], named=named, hint=hint, anon=anon, n=n)
        lines.append((c['symbol'], named, hint, anon, n, d))
    out = ['# Naming progress', '',
           'Generated by `python3 tools/name_recovery.py` (no arguments). Convention: [NAMING.md](NAMING.md).',
           'Named = Meta symbol (shipped by Meta, not our work; includes class and constructor names Ghidra reads from RTTI), plus names we recovered from Meta log tags or our checklist readings (tiers 0-2). Hinted = source-file or neighbour prefix (tiers 3-4), or only the class known (Class::vfunctionN). Anonymous = `FUN_` only.', '',
           '| Library | Functions | Meta symbols | Recovered by us | Hinted | Anonymous | Named % | Named + hinted % |', '|---|---|---|---|---|---|---|---|']
    pc = lambda a, b: '%.1f%%' % (100.0 * a / b if b else 0)
    for sy, nm, h, an, n, d in sorted(lines, key=lambda x: -x[4]):
        out.append('| %s | %d | %d | %d | %d | %d | %s | %s |' % (d.replace('meta-apps/', '').replace('/native', ''), n, sy, nm - sy, h, an, pc(nm, n), pc(nm + h, n)))
    out.append('| **Total** | **%d** | **%d** | **%d** | **%d** | **%d** | **%s** | **%s** |' % (tot['n'], tot['sym'], tot['named'] - tot['sym'], tot['hint'], tot['anon'], pc(tot['named'], tot['n']), pc(tot['named'] + tot['hint'], tot['n'])))
    open('research/NAMING-PROGRESS.md', 'w').write('\n'.join(out) + '\n')
    print('total', dict(tot))

if len(sys.argv) > 1:
    for d in sys.argv[1:]:
        process(d)
else:
    progress()
