#!/usr/bin/env python3
"""Print a layout file's view tree as generic roles with every size resolved to a number.
Usage: layout_numbers.py RES_DIR LAYOUT_NAME [...]
Class names are reduced to generic roles (text, button, image, list, group...) so the
output can go into a behaviour spec without Meta identifiers."""
import sys, re, os, xml.etree.ElementTree as ET
A='{http://schemas.android.com/apk/res/android}'
P='{http://schemas.android.com/apk/res-auto}'
res=sys.argv[1]
dimens={}; colors={}; attrs_dark={}
for n,v in re.findall(r'<dimen name="([^"]+)">([^<]+)</dimen>',open(os.path.join(res,'values/dimens.xml')).read()): dimens[n]=v
for n,v in re.findall(r'<color name="([^"]+)">([^<]+)</color>',open(os.path.join(res,'values/colors.xml')).read()): colors[n]=v
st=open(os.path.join(res,'values/styles.xml')).read()
m=re.search(r'<style name="Theme.Qds.Dark".*?</style>',st,re.S)
if m:
    for n,v in re.findall(r'<item name="([^"]+)">([^<]+)</item>',m.group(0)): attrs_dark[n]=v
def rv(v):
    for _ in range(6):
        if v.startswith('@dimen/'): v=dimens.get(v[7:],v)
        elif v.startswith('@color/'): v=colors.get(v[7:],v)
        elif v.startswith('?attr/'): v=attrs_dark.get(v[6:],v)+' (QDS dark)' if v[6:] in attrs_dark else v
        else: break
    return v
def role(tag):
    t=tag.split('.')[-1].lower()
    for k,r in [('textview','text'),('link','link'),('text','text'),('button','button'),('image','image'),('drawee','image'),('icon','image'),('recycler','list'),('spinner','spinner'),('switch','toggle'),('toggle','toggle'),('progress','progress bar'),('searchbar','search bar'),('guideline','guide'),('include','include'),('space','space'),('divider','divider'),('view','view')]:
        if k in t: return r
    if 'layout' in t or 'frame' in t or 'group' in t or 'card' in t: return 'group'
    return 'view'
KEYS=['layout_width','layout_height','minHeight','minWidth','maxWidth','layout_margin','layout_marginTop','layout_marginBottom','layout_marginStart','layout_marginEnd','layout_marginLeft','layout_marginRight','layout_marginHorizontal','layout_marginVertical','padding','paddingTop','paddingBottom','paddingStart','paddingEnd','paddingLeft','paddingRight','paddingHorizontal','paddingVertical','textSize','textColor','background','backgroundTint','tint','elevation','alpha','layout_constraintGuide_begin','layout_constraintGuide_end','layout_constraintGuide_percent','orientation','gravity','drawablePadding','maxLines','layout','visibility']
def walk(e,d):
    if e.tag=='layout' or e.tag=='data' or e.tag=='merge' and d==0:
        for c in e: walk(c,d)
        return
    if e.tag=='data': return
    parts=[]
    for k in KEYS:
        v=e.get(A+k) or e.get(P+k) or e.get(k)
        if v is None: continue
        if k=='layout' : v=v.split('/')[-1]
        parts.append(f'{k.replace("layout_","")}={rv(v)}')
    print('  '*d+'- '+role(e.tag)+(': '+', '.join(parts) if parts else ''))
    for c in e: walk(c,d+1)
for name in sys.argv[2:]:
    p=os.path.join(res,'layout',name+'.xml')
    print(f'## {name}')
    walk(ET.parse(p).getroot(),0)
    print()
