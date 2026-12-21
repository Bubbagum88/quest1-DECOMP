#!/usr/bin/env python3
"""Turn function labels in our checklists into curated-names.tsv (tier 2).

usage: python3 tools/names_from_checklists.py

Reads research/meta-os/guardian-rewrite/checklist-*.md. A row whose function
cell is "FUN_<addr> <label>" yields a name; bare "FUN_<addr>" rows (about 1000)
carry only a prose description and are skipped until someone names them.
Output: meta-apps/com.oculus.guardian/native/libguardian/curated-names.tsv
        (address, name, tier, evidence). Naming rules: research/NAMING.md.
"""
import re, glob, os
AREA = 'Guardian'
def pascal(words):
    return ''.join(w[:1].upper() + w[1:] for w in words)
def name_for(label):
    label = re.sub(r'\([^)]*\)', ' ', label)
    toks = re.findall(r'[A-Za-z][A-Za-z0-9]*', label)
    if not toks: return None
    if len(toks) > 6: toks = toks[:6]
    if len(toks) >= 2 and re.match(r'^[A-Z][A-Za-z0-9]*[a-z][A-Za-z0-9]*$', toks[0]):
        return '%s::%s' % (toks[0], pascal(toks[1:]))
    return '%s::%s' % (AREA, pascal(toks))
out = {}
for p in sorted(glob.glob('research/meta-os/guardian-rewrite/checklist-*.md')):
    for l in open(p, errors='replace'):
        c = [x.strip() for x in l.split('|')]
        if len(c) < 4 or not c[1].isdigit(): continue
        m = re.match(r'^FUN_([0-9a-f]{8})\s+([^(\s].*)$', c[2])
        if not m: continue
        n = name_for(m.group(2))
        if n and m.group(1) not in out:
            out[m.group(1)] = (n, 'checklist', '%s#%s' % (os.path.basename(p), c[1]))
# bare rows: rule-named glue, then the hand-read names (research/meta-os/guardian-rewrite/hand-names.tsv)
hand = {}
hp = 'research/meta-os/guardian-rewrite/hand-names.tsv'
if os.path.exists(hp):
    for l in list(open(hp))[1:]:
        a, n = l.rstrip('\n').split('\t')
        hand.setdefault(a, n)
for p in sorted(glob.glob('research/meta-os/guardian-rewrite/checklist-*.md')):
    for l in open(p, errors='replace'):
        c = [x.strip() for x in l.split('|')]
        if len(c) < 5 or not c[1].isdigit(): continue
        m = re.match(r'^FUN_([0-9a-f]{8})(\s*\(.*\))?$', c[2])
        if not m or m.group(1) in out: continue
        a, desc = m.group(1), c[4]
        ev = '%s#%s' % (os.path.basename(p), c[1])
        lam = re.match(r'^Type check for lambda \$_(\d+)', desc)
        if a in hand: out[a] = (hand[a], 'checklist', ev)
        elif lam: out[a] = ('Glue::StdFunctionTarget_Lambda%s' % lam.group(1), 'checklist', ev)
        elif desc.startswith('std::function target()'): out[a] = ('Glue::StdFunctionTarget', 'checklist', ev)
d = 'meta-apps/com.oculus.guardian/native/libguardian'
with open(os.path.join(d, 'curated-names.tsv'), 'w') as f:
    f.write('address\tname\tbasis\tevidence\n')
    for a, (n, b, e) in sorted(out.items()): f.write('%s\t%s\t%s\t%s\n' % (a, n, b, e))
print(len(out), 'curated names')
