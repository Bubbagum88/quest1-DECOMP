#!/usr/bin/env python3
"""Label each function of a Ghidra ExportFuncs.java dump by module.
Usage: label_modules.py funcs.tsv vtables_raw.tsv out.tsv
funcs.tsv from ExportFuncs.java; vtables_raw.tsv from vtables.py (ELF addresses;
Ghidra loads this library at +0x100000). Steps: vtable owner, strings, then
callers that agree, then neighbours with the same label (heuristics)."""
import re,collections,sys
def ns(name):
    m=re.match(r'^N?(\d+)',name)
    if not m: return '?'
    n=int(m.group(1)); i=m.end(); return name[i:i+n]
GROUP={'at':'pytorch','c10':'pytorch','torch':'pytorch','caffe2':'pytorch','qnnpack':'pytorch','PackedLinearWeightsQnnp':'pytorch','PackedConvWeightsQnnp':'pytorch','neuralnet':'handNN',
 'perception':'slam','viper':'slam','vega':'slam','optimizer':'slam','planepipeline':'slam','Ocean':'ocean',
 'nimble':'hand','constellation':'constellation','bolt':'bolt-dsp','objecttracking':'objtrack',
 'folly':'infra','boost':'infra','std':'infra','YAML':'infra','cereal':'infra','fmt':'infra','reflect':'infra','google':'infra','OVR':'infra','arvr':'infra','visioninterface':'infra','resource_monitoring':'infra','__cxxabiv1':'infra','nlohmann':'infra','Json':'infra','gsl':'infra','apache':'infra','coretech':'engines'}
F={}; order=[]
for l in open(sys.argv[1]):
    a,sz,n,simd,fp,cal,strs=l.rstrip('\n').split('\t')
    a=int(a,16); F[a]=dict(sz=int(sz),n=int(n),simd=int(simd),fp=int(fp),cal=[int(x,16) for x in cal.split(',') if x],s=strs,lab=None,why=None)
lab={}
# 1 vtables
vt=collections.defaultdict(collections.Counter)
for l in open(sys.argv[2]):
    nm,_,fs=l.rstrip('\n').split('\t')
    t=ns(nm)
    if nm.startswith('NSt6__ndk1') or nm.startswith('St'):
        # std::function wrappers: label by inner namespaces
        inner=re.findall(r'N(\d+)([A-Za-z_]\w*)',nm)
        t='std'
        for k,(L,w) in enumerate(inner):
            w=w[:int(L)]
            if w in GROUP and GROUP[w]!='infra': t=w;break
    g=GROUP.get(t)
    if not g: continue
    for f in fs.split(','):
        if f in('0x0','-0x1'):continue
        vt[int(f,16)+0x100000][g]+=1
for a,c in vt.items():
    if a in F: F[a]['lab']=c.most_common(1)[0][0]; F[a]['why']='vt'
# 2 strings
pats=[('pytorch',r'ATen|caffe2|c10/|torch/|XNNPACK|xnnpack|qnnpack|pytorch'),('cholmod',r'CHOLMOD|cholmod|suitesparse'),('infra',r'xplat/folly|folly::|jemalloc|gflags|thrift|yaml|YAML'),
 ('hand',r'nimble|[Hh]and[A-Z ]|MonoHand'),('constellation',r'[Cc]onstellation|[Bb]lob|\bLEDs?\b'),('bolt-dsp',r'[Hh]exagon|bolt|boltcv|FastRPC|rpcmem'),
 ('slam',r'MSCKF|Schmidt|[Pp]reintegr|keyrig|[Kk]ey[Rr]ig|VIO|vio |[Mm]apper|[Ll]oop[Cc]los|relocali|[Ss]ubmap|[Bb]undle|BA |IMU|[Gg]ravity|landmark|[Ff]eature|[Tt]rack[Tt]racker|Vega|vega|viper|Viper|[Aa]nchor|[Ff]loor|[Pp]lane')]
for a,f in F.items():
    if f['lab'] or not f['s']: continue
    for g,p in pats:
        if re.search(p,f['s']): f['lab']=g; f['why']='str'; break
def summary(tag):
    by=collections.Counter(); cnt=collections.Counter()
    for f in F.values(): by[f['lab'] or 'unlabelled']+=f['sz']; cnt[f['lab'] or 'unlabelled']+=1
    tot=sum(by.values())
    print(tag, 'total',tot)
    for k,v in by.most_common(): print(f'  {k:14s} {v/1e6:6.2f} MB {100*v/tot:5.1f}%  {cnt[k]} funcs')
summary('direct')
# 3 propagate: callers -> callee if all labelled callers agree (iterate)
callers=collections.defaultdict(set)
for a,f in F.items():
    for c in f['cal']: callers[c].add(a)
for it in range(8):
    ch=0
    for a,f in F.items():
        if f['lab']: continue
        labs=collections.Counter(F[c]['lab'] for c in callers[a] if c in F and F[c]['lab'])
        if labs and len(labs)==1: f['lab']=next(iter(labs)); f['why']='prop'; ch+=1
    if not ch: break
# 4 locality: unlabelled run between same labels
addrs=sorted(F)
for i,a in enumerate(addrs):
    if F[a]['lab']: continue
    j=i-1
    while j>=0 and not F[addrs[j]]['lab']: j-=1
    k=i+1
    while k<len(addrs) and not F[addrs[k]]['lab']: k+=1
    if j>=0 and k<len(addrs) and F[addrs[j]]['lab']==F[addrs[k]]['lab']: F[a]['lab']=F[addrs[j]]['lab']; F[a]['why']='near'
summary('after propagation + locality')
with open(sys.argv[3],'w') as o:
    o.write('address\tsize\tinstructions\tsimd\tscalar_fp\tmodule\thow\n')
    for a in sorted(F):
        f=F[a]; o.write(f"{a:08x}\t{f['sz']}\t{f['n']}\t{f['simd']}\t{f['fp']}\t{f['lab'] or ''}\t{f['why'] or ''}\n")
