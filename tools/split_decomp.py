#!/usr/bin/env python3
"""Split a library's decompile (partNNN.c) into smaller, categorised files.

usage: python3 tools/split_decomp.py <lib dir> [max_kb] [skip_category ...]     (default 200)
Skipped categories are not written (their functions stay in the part files only) and are listed in INDEX.md.

Needs names.tsv (tools/name_recovery.py). Function bodies are copied verbatim;
nothing is rewritten. Each function goes to a category from its own evidence
(Meta log tag, our checklist name, source-file string, or address neighbours),
else from the category on both sides of it by address, else `unsorted`.
Output: <lib dir>/by-category/<category>/<category>-NN.c and by-category/INDEX.md.
Within a category, functions are grouped by class/file, then by address.
Category rules: RULESETS[<lib dir name>] (libguardian) or RULES (libshell); if the
library has module-labels.tsv, its module column decides (libtrackingengines).
"""
import re, sys, os, csv, glob, collections, shutil

RULESETS = {}
RULES = [  # (category, regex on the lower-cased area key); first match wins
    ('guardian', r'guardian|^mr$|mrservice|mrintrusion|submitframe'),
    ('keyboard', r'keyboard'),
    ('dock-taskbar-menus', r'taskbar|quickactions|appmenu|mrulist|systemicons|systemwidgets|systemassistant|systemcaption|tooltip'),
    ('input-and-interaction', r'input|interact|tracked|controller(?!s)|hand|ray|poke|capsense|mouse|touch|drag|click|hover|preprocessor|collider|pointer|grab|scroll'),
    ('desktop-windows', r'desktop|controlbar|adaptab|theater|corner|highlight|widgethost|overflow|displaystate|preservation|layouttree|sidebyside|focusmanager'),
    ('panels', r'panel|presentation|persistence|appactivation|legacybrowser'),
    ('launch-dialogs-flows', r'launch|flow|dialog|nux|firsttime|continuingeducation|systemux|overlay|uri|route|commandhandler|shellapp|shellmain|shellconfig|bootconfig|shellstate|shellipc|ipclexer|shellframe|shellinit|shelltransition|navigationcontext'),
    ('environment-home', r'shellenv|environment|home|scenegraph|shellscene|localspace|anchorlayer'),
    ('audio-video', r'sound|audio|shaka|video|media|wav|adpcm'),
    ('rendering-gl', r'compositor|^gl|glutil|glsetup|glcommon|swapchain|layer|shader|texture|framebuffer|model|pano|cube|ktx|image|ui[a-z]*view|uiview|transform|animat|background|loading|visualiz|commandbuffer|pipeline|frameobjects|mapped|reusable|border|hitch|screenshot|triangle|so3|cachedprogram|progressive'),
    ('preferences-telemetry-automation', r'preferences|telemetry|automation|config|userid|useridentity|deviceproperties|displaymetrics'),
    ('platform-runtime', r'platform|openxr|android|thread|rssdk|ptk|apk|path|string|stl|vrshellmonitor|oculuslink|oculusbody|dispatch|packageinfo|threadrundown|macros|std|unordered|reflect|unique_lock|glue'),
]
RULESETS['libguardian'] = [
    ('cxx-runtime-and-libs', r'^_|^~?(basic|fmt|std)|operator|^do_|getloc|strerror|typeinfo|locale|stream|time_|money|num_|^ios|invoke|abi|vector|allocator|hash|shared_ptr|unique_ptr|function'),
    ('mr-service-anchors', r'^~?mr|anchor|plane|composition|freespace|passthroughlayer|mrservice'),
    ('room-capture-scene', r'roomcapture|scenerecovery|scenevisualizer|roombox|furnish'),
    ('surfaces-and-map-data', r'surface|mapdata|mapmgr|spatialanchor|anchor|polygon|ring2d|hazard|transformtree|boundarytransform|mrsurface'),
    ('setup-flow-and-states', r'setup|statemachine|quickboot|controllerrequired|standalone|tracking|verify|upsell|forceshow|glanceable|trendingtodark|playareastate|spserror|notfound|earlypassthrough|guardianinit|headsetstate|guardiantrigger|hmdtelemetry|debugerror|guardiannotfound'),
    ('rendering-gl', r'render|gl|shader|swapchain|floor|wall|mesh|framebuffer|texture|draw|debugdraw|debugtext|sceneSurfaceRenderer|playspacescan|boundaryrenderer|swapchain'),
    ('passthrough-input-audio', r'passthrough|input|audio|collision|proximity|intrusion'),
    ('ipc-sdk-telemetry-prefs', r'ipc|rpc|sdk|server|glue|telemetry|prefs|preference|settings|config|runtime|serialize|type|breadcrumb|adb|storage|lifecycle|system|jni'),
]
def categorize(key, rules=None):
    k = key.lower()
    for cat, rx in (rules or RULES):
        if re.search(rx, k): return cat
    return None

def blocks(d):
    for p in sorted(glob.glob(os.path.join(d, 'part*.c'))):
        cur, buf = None, []
        for line in open(p, errors='replace'):
            if line.startswith('// ==== '):
                if cur: yield cur, ''.join(buf)
                cur, buf = line.split()[2], [line]
            elif cur: buf.append(line)
        if cur: yield cur, ''.join(buf)

def main(d, max_kb, skip=()):
    lib = os.path.basename(d.rstrip('/'))
    rules = RULESETS.get(lib)
    modules = {}
    mp = os.path.join(d, 'module-labels.tsv')
    if os.path.exists(mp):
        for r in csv.DictReader(open(mp), delimiter='\t'):
            if r['module']: modules[r['address']] = r['module']
    cap = max_kb * 1024
    info = {}
    for r in csv.DictReader(open(os.path.join(d, 'names.tsv')), delimiter='\t'):
        sug, basis = r['suggested_name'], r['basis']
        key = None
        if basis == 'symbol': key = sug
        elif basis in ('source', 'neighbor'): key = sug.split('__')[0]
        elif basis in ('tag', 'checklist'): key = sug.split('::')[0]
        mod = modules.get(r['address'])
        info[r['address']] = dict(name=sug, basis=basis, key=key or mod, cat=('module-' + mod) if mod else (categorize(key, rules) if key else None))
    order = sorted(info, key=lambda a: int(a, 16))
    # neighbours: a function with no evidence takes the category both sides agree on
    cats = [info[a]['cat'] for a in order]
    for i, a in enumerate(order):
        if cats[i] is None:
            lo = next((cats[j] for j in range(i - 1, -1, -1) if cats[j]), None)
            hi = next((cats[j] for j in range(i + 1, len(cats)) if cats[j]), None)
            info[a]['cat'] = lo if lo and lo == hi else 'unsorted'
            info[a]['via'] = 'address neighbours' if lo and lo == hi else 'no evidence'
    body = dict(blocks(d))
    out = os.path.join(d, 'by-category')
    if os.path.isdir(out): shutil.rmtree(out)
    groups = collections.defaultdict(list)
    for a in order:
        if a in body: groups[info[a]['cat']].append(a)
    index = []
    skipped = {c: len(groups[c]) for c in skip if c in groups}
    for cat in sorted(groups):
        if cat in skip: continue
        addrs = sorted(groups[cat], key=lambda a: (('~' if cat == 'unsorted' else info[a]['key'] or '~'), int(a, 16)))
        os.makedirs(os.path.join(out, cat))
        files, cur, size = [], [], 0
        for a in addrs:
            n = len(body[a].encode())
            if cur and size + n > cap: files.append(cur); cur, size = [], 0
            cur.append(a); size += n
        if cur: files.append(cur)
        for i, fa in enumerate(files, 1):
            fn = '%s-%02d.c' % (cat, i) if cat != 'unsorted' else 'unsorted-%s-%s.c' % (fa[0], fa[-1])
            keys = collections.Counter(info[a]['key'] or '(no label)' for a in fa)
            if cat == 'unsorted':
                near = collections.Counter(info[order[max(0, order.index(a) - 1)]]['cat'] for a in fa)
                keys = collections.Counter({'nearest category before: ' + c: n for c, n in near.items() if c != 'unsorted'})
            hdr = ['// %s part %d of %d. Verbatim Ghidra output, regrouped; see ../INDEX.md.\n' % (cat, i, len(files)),
                   '// Names below are inferred (research/NAMING.md), not Meta symbols.\n', '// Functions:\n']
            hdr += ['//   %s  %s  [%s]\n' % (a, info[a]['name'], info[a]['basis']) for a in fa]
            hdr.append('\n')
            text = ''.join(hdr) + ''.join(body[a] for a in fa)
            open(os.path.join(out, cat, fn), 'w').write(text)
            index.append((cat, fn, len(text.encode()), len(fa), fa[0], fa[-1], ', '.join(k for k, _ in keys.most_common(5))))
    with open(os.path.join(out, 'INDEX.md'), 'w') as f:
        f.write('# %s decompile by category\n\nThe same Ghidra output as the `partNNN.c` files, regrouped so each file is small enough to paste into an LLM. Function bodies are unchanged. Category comes from module-labels.tsv where the library has one, else from a function\'s own evidence (log tag, checklist name, source-file string), else the address neighbours (see `tools/split_decomp.py`; rules in its RULES list). `unsorted` has no evidence either way: its files are address ranges, and the last column names the category of the function just before each (right about 79%% of the time, checked on labelled functions).\n\n' % lib)
        f.write('| Category | Files | Functions | Size |\n|---|---|---|---|\n')
        by = collections.defaultdict(lambda: [0, 0, 0])
        for c, fn, sz, nf, *_ in index: by[c][0] += 1; by[c][1] += nf; by[c][2] += sz
        for c, (nfile, nf, sz) in sorted(by.items()): f.write('| [%s](#%s) | %d | %d | %.1f MB |\n' % (c, c, nfile, nf, sz / 1e6))
        for c, n in sorted(skipped.items()):
            f.write('\nNot split out: `%s` (%d functions), left only in the original part files.\n' % (c, n))
        for c in sorted(by):
            f.write('\n## %s\n\n| File | Size | Functions | Main classes / files |\n|---|---|---|---|\n' % c)
            for cc, fn, sz, nf, a0, a1, ks in index:
                if cc == c: f.write('| [%s](%s/%s) | %d KB | %d | %s |\n' % (fn, c, fn, sz // 1024, nf, ks))
    print(len(index), 'files;', {c: v[0] for c, v in by.items()})

main(sys.argv[1], int(sys.argv[2]) if len(sys.argv) > 2 else 200, sys.argv[3:])
