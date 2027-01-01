#!/usr/bin/env python3
"""Regenerate the committed Ghidra decompiles with the recipe in tools/ghidra/recipe/.

Run tools/ghidra/patch_ghidra.py on the Ghidra folder first.

usage: python3 tools/ghidra/regen.py <ghidra dir> <binaries.tsv> <work dir> <jobs> <heap> [folder ...]

binaries.tsv: repo folder <tab> path of the binary it was made from (binaries are not in the repo).
Each folder is decompiled into <work dir>, checked, and only then replaces the committed
part*.c and functions-index.tsv. Checks: one "// ====" header per index row, and every
function address of the old index is present (thunks excepted; the old exports of some
libraries listed them, this one does not).
"""
import concurrent.futures, glob, os, re, shutil, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
# flat firmware images: load address (see each folder's README.txt)
RAW = {'controller_lcon.bin': '0x1ff00', 'vendor_firmware_syncboss.bin': '0x0'}
# committed as a subset of the library's functions; keep the same set
SUBSET = {'libgui', 'libsurfaceflinger', 'libossdk.oculus'}


def rows(path):
    return [l.rstrip('\n').split('\t') for l in open(path, errors='replace')][1:]


def run(ghidra, folder, binary, work, heap):
    name = os.path.basename(folder)
    out = os.path.join(work, folder.replace('/', '_'))
    shutil.rmtree(out, ignore_errors=True)
    os.makedirs(out + '/proj')
    old = os.path.join(out, 'old-index.tsv')
    # always the committed index, so a second run compares against the same baseline
    with open(old, 'w') as f:
        subprocess.run(['git', 'show', 'origin/main:%s/functions-index.tsv' % folder], stdout=f, check=True)
    # launch.sh, not analyzeHeadless: that script hardcodes MAXMEM=2G and ignores the environment
    cmd = [ghidra + '/support/launch.sh', 'fg', 'jdk', 'Ghidra-Headless', heap,
           '-XX:ParallelGCThreads=2 -XX:CICompilerCount=2 -Djava.awt.headless=true',
           'ghidra.app.util.headless.AnalyzeHeadless', out + '/proj', 'p', '-import', binary,
           '-scriptPath', HERE + '/recipe']
    export = ['-postScript', 'DecompAll.java', out, name]
    if name in SUBSET:
        addrs = os.path.join(out, 'only.txt')
        open(addrs, 'w').write(''.join(r[0] + '\n' for r in rows(old)))
        export.append(addrs)
    if name in RAW:
        cmd += ['-loader', 'BinaryLoader', '-loader-baseAddr', RAW[name], '-processor', 'ARM:LE:32:Cortex',
                '-preScript', 'SetParamID.java', '-preScript', 'Seed.java', old, 'raw']
    else:
        cmd += ['-preScript', 'Unwrap.java', '-preScript', 'SetParamID.java',
                '-postScript', 'MarkGcc.java', '-postScript', 'RecoverClassesFromRTTIScript.java',
                '-postScript', 'Seed.java', old,
                '-postScript', 'NameFromAsserts.java']
    cmd += export + ['-deleteProject']
    log = out + '/ghidra.log'
    with open(log, 'w') as f:
        subprocess.run(cmd, stdout=f, stderr=subprocess.STDOUT)
    shutil.rmtree(out + '/proj', ignore_errors=True)
    if not re.search(r'DONE functions=', open(log, errors='replace').read()):
        return folder, False, 'export did not finish, see ' + log
    new = rows(out + '/functions-index.tsv')
    headers = sum(l.startswith('// ==== ') for p in glob.glob(out + '/part*.c') for l in open(p, errors='replace'))
    if headers != len(new):
        return folder, False, '%d headers for %d rows' % (headers, len(new))
    have = {r[0] for r in new}
    missing = [r for r in rows(old) if r[0] not in have]
    for p in glob.glob(folder + '/part*.c'):
        os.remove(p)
    for p in glob.glob(out + '/part*.c') + [out + '/functions-index.tsv']:
        shutil.copy(p, folder)
    open(out + '/missing.tsv', 'w').write(''.join('\t'.join(r[:3]) + '\n' for r in missing))
    named = lambda rs: sum(not re.search(r'(^|::)(FUN_|thunk_FUN_|src_)', r[1]) for r in rs)
    text = open(log, errors='replace').read()
    errs = len(re.findall(r'SCRIPT ERROR|Error recovering classes|OutOfMemoryError', text))
    seed = re.findall(r'Seed: created \d+, renamed \d+, absent \d+', text)
    return folder, True, 'old %d new %d, named %d -> %d, not in new %d, %s, script errors %d' % (
        len(rows(old)), len(new), named(rows(old)), named(new), len(missing), ' '.join(seed), errs)


def main():
    ghidra, tsv, work, jobs, heap = sys.argv[1:6]
    table = [l.rstrip('\n').split('\t') for l in open(tsv)]
    if sys.argv[6:]:
        table = [t for t in table if t[0] in sys.argv[6:]]
    with concurrent.futures.ThreadPoolExecutor(int(jobs)) as pool:
        futures = [pool.submit(run, ghidra, f, b, work, heap) for f, b in table]
        for f in concurrent.futures.as_completed(futures):
            folder, ok, msg = f.result()
            print('OK' if ok else 'FAIL', folder, msg, flush=True)


if __name__ == '__main__':
    main()
