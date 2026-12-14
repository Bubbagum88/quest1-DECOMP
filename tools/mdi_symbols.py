#!/usr/bin/env python3
# Write "offset<TAB>name" for every FUNC symbol in an ELF: MiniDebugInfo (.gnu_debugdata) first, then .dynsym.
# usage: python3 tools/mdi_symbols.py <elf> <out.tsv>
import subprocess, sys, lzma, re, os, tempfile
elf, out = sys.argv[1], sys.argv[2]
syms = {}
def readsyms(path):
    o = subprocess.run(["readelf", "-sW", path], capture_output=True, text=True).stdout
    for l in o.splitlines():
        p = l.split()
        if len(p) >= 8 and p[3] == "FUNC" and p[6] != "UND":
            v = int(p[1], 16)
            if v: syms.setdefault(v, p[7].split("@")[0])
sec = subprocess.run(["readelf", "-SW", elf], capture_output=True, text=True).stdout
m = re.search(r"\.gnu_debugdata\s+\S+\s+[0-9a-f]+\s+([0-9a-f]+)\s+([0-9a-f]+)", sec)
mdi = 0
if m:
    off, size = int(m.group(1), 16), int(m.group(2), 16)
    data = open(elf, "rb").read()[off:off+size]
    t = tempfile.NamedTemporaryFile(delete=False); t.write(lzma.decompress(data)); t.close()
    n0 = len(syms); readsyms(t.name); mdi = len(syms) - n0; os.unlink(t.name)
readsyms(elf)
with open(out, "w") as f:
    for v, n in sorted(syms.items()): f.write("%x\t%s\n" % (v, n))
print(os.path.basename(elf), "mdi" if m else "no-mdi", mdi, len(syms))
