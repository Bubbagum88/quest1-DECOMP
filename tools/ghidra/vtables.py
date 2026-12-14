#!/usr/bin/env python3
"""Recover C++ vtables of a stripped arm64 .so with static libc++ from its
RELATIVE relocations and surviving typeinfo names. Usage: vtables.py lib.so > out.tsv
(type name, vtable address, virtual function addresses; ELF addresses)."""
import sys, struct, collections, subprocess
from elftools.elf.elffile import ELFFile
from elftools.elf.relocation import RelocationSection
p=sys.argv[1]; d=open(p,'rb').read(); e=ELFFile(open(p,'rb'))
secs={s.name:s for s in e.iter_sections()}
def off(va):
    for seg in e.iter_segments():
        if seg['p_type']=='PT_LOAD' and seg['p_vaddr']<=va<seg['p_vaddr']+seg['p_filesz']:
            return va-seg['p_vaddr']+seg['p_offset']
rel={}  # address -> target (RELATIVE) or ('sym',name)
dynsym=e.get_section_by_name('.dynsym')
for s in e.iter_sections():
    if isinstance(s,RelocationSection):
        for r in s.iter_relocations():
            t=r['r_info_type']
            if t==1027: rel[r['r_offset']]=r['r_addend']          # R_AARCH64_RELATIVE
            elif t in (257,1025,1026):
                nm=dynsym.get_symbol(r['r_info_sym']).name; rel[r['r_offset']]=('sym',nm)
ro=secs['.rodata']; ro_lo,ro_hi=ro['sh_addr'],ro['sh_addr']+ro['sh_size']
tx=secs['.text']; tx_lo,tx_hi=tx['sh_addr'],tx['sh_addr']+tx['sh_size']
def cstr(va):
    o=off(va); end=d.index(b'\0',o); return d[o:end].decode('latin1')
# typeinfo objects: slot0 -> sym __cxxabiv1 vtable (via sym reloc), slot1 -> name in rodata
ti={}
import re as _re, collections as _c
cand={}
for a,v in rel.items():
    if isinstance(v,int) and ro_lo<=v<ro_hi:
        try: nm=cstr(v)
        except Exception: continue
        if _re.match(r'^N?\d+[A-Za-z_]',nm) and isinstance(rel.get(a-8),int): cand[a-8]=(rel[a-8],nm)
cnt=_c.Counter(x for x,_ in cand.values())
abi=set(k for k,_ in cnt.most_common(3))
print('abi vptrs',cnt.most_common(4),file=sys.stderr)
for a,(x,nm) in cand.items():
    if x in abi: ti[a]=nm
print('typeinfos',len(ti),file=sys.stderr)
# vtables: slot with typeinfo ptr, previous slot offset-to-top (no reloc, value 0 or negative), following slots fn ptrs
out=[]
for a,v in rel.items():
    if isinstance(v,int) and v in ti:
        fns=[]; k=a+8
        while True:
            t=rel.get(k)
            if isinstance(t,int) and tx_lo<=t<tx_hi: fns.append(t); k+=8
            elif t is None:
                # pure virtual/zero
                o=off(k); val=struct.unpack('<q',d[o:o+8])[0] if o else 1
                if val==0 and len(fns)<400: fns.append(0); k+=8
                else: break
            elif isinstance(t,tuple) and 'pure_virtual' in t[1]: fns.append(-1); k+=8
            else: break
        while fns and fns[-1]==0: fns.pop()
        if fns: out.append((ti[v],a,fns))
import subprocess
for name,a,fns in out:
    print(name+'\t'+hex(a)+'\t'+','.join(hex(f) for f in fns))
