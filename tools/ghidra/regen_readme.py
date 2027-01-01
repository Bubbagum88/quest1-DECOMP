#!/usr/bin/env python3
"""Rewrite each regenerated folder's README.txt: recipe, counts and chunk list.

usage: python3 tools/ghidra/regen_readme.py <binaries.tsv> <work dir> [folder ...]
Source, hashes, load address and spec pointers are kept from the committed README.
"""
import glob, hashlib, os, re, subprocess, sys

RAW = {'controller_lcon.bin', 'vendor_firmware_syncboss.bin'}


def main():
    table = [l.rstrip('\n').split('\t') for l in open(sys.argv[1])]
    work = sys.argv[2]
    for folder, binary in table:
        out = os.path.join(work, folder.replace('/', '_'))
        if (sys.argv[3:] and folder not in sys.argv[3:]) or not os.path.exists(out + '/functions-index.tsv'):
            continue
        name = os.path.basename(folder)
        old = subprocess.run(['git', 'show', 'origin/main:%s/README.txt' % folder],
                             capture_output=True, text=True).stdout
        n = len(open(folder + '/functions-index.tsv', errors='replace').readlines()) - 1
        bodies = ''.join(open(p, errors='replace').read() for p in sorted(glob.glob(folder + '/part*.c')))
        failed = len(re.findall(r'^/\* (decompile failed|not decompiled)', bodies, re.M))
        log = open(out + '/ghidra.log', errors='replace').read()
        subset = re.search(r'only functions whose name matches `[^`]*`[^.\n]*\.?', old)
        keep = []
        for pat in (r'^Source: .*\n(?:firmware .*\n)?', r'^\(ShellEnv is .*\n', r'^BuildID.*\n', r'^Firmware: .*\n',
                    r'^Ghidra loads .*\n', r'^Loaded as: .*\n', r'^Behaviour.*\n', r'Backs shell specs[^.]*\.'):
            m = re.search(pat, old, re.M)
            if m:
                keep.append(m.group(0).rstrip('\n'))
        sha = hashlib.sha256(open(binary, 'rb').read()).hexdigest()
        title = old.split('\n')[0].split(':')[0].split(' — ')[0] if old else name
        text = ['%s: decompiled C (Ghidra 11.4.2), %s.' % (
            title, subset.group(0).rstrip('.') if subset else 'every non-thunk function'), '']
        text += keep + ['sha256 of the binary read: ' + sha, '',
                        '%d functions, %d failed to decompile.' % (n, failed)]
        recipe = ('Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: Decompiler Parameter ID on'
                  if name in RAW else
                  'Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,\n'
                  'Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files\n'
                  'tagged src_<File>__<addr>')
        text.append(recipe + '.')
        if re.search(r'Error recovering classes|SCRIPT ERROR:  \(HeadlessAnalyzer\)', log):
            text.append('Ghidra\'s class recovery stopped part way on this library (an error inside Ghidra), so\n'
                        'class names here are incomplete.')
        names = (['Names: Ghidra\'s FUN_<address>; vector table entries named Reset_Handler / vector_NN.'] if name in RAW
                 else ['Names: symbols in the file where it has them, Class::vfunctionN where only the class is',
                       'known, else FUN_<address>.'])
        names[-1] += ' Addresses are Ghidra\'s load addresses, as before. The binary'
        text += names + ['itself is not in this repo.', 'Chunks (address order, <= ~5 MB each):']
        for p in sorted(glob.glob(folder + '/part*.c')):
            a = re.findall(r'^// ==== (\w+)', open(p, errors='replace').read(), re.M)
            text.append('  %s  %s .. %s' % (os.path.basename(p), a[0], a[-1]) if a else '  ' + os.path.basename(p))
        text.append('functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.')
        open(folder + '/README.txt', 'w').write('\n'.join(text) + '\n')


if __name__ == '__main__':
    main()
