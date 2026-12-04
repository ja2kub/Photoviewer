
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
i=c.find('struct GhidraVftableAny {')
j=c.find(chr(10)+'};', i)
seg=c[i:j]
ops = (chr(10)+'    template <typename T> unsigned long long operator*(const T &) const { return 0; }'
      + chr(10)+'    template <typename T> unsigned long long operator+(const T &) const { return 0; }'
      + chr(10)+'    template <typename T> unsigned long long operator-(const T &) const { return 0; }')
if 'operator*(const T &) const { return 0; }' not in seg:
    seg = seg.replace('struct Ptr {', 'struct Ptr {' + ops)
    c = c[:i] + seg + c[j:]
    open(cp,'w',encoding='utf-8',newline=chr(10)).write(c)
print('vftany ops', 'operator*(const T &) const { return 0; }' in open(cp,encoding='utf-8',errors='replace').read())
defs=set()
for fn in files:
    for l in open(fn,encoding='utf-8',errors='replace'):
        m=re.match(r'^([A-Za-z_]\w*)\s*\(', l)
        if m: defs.add(m.group(1))
decl=set()
for h in ('globals.h','autoext.h','protos.h','types.h','autotypes.h'):
    p=os.path.join(PORT,h)
    if os.path.exists(p):
        decl|=set(re.findall(r'\b([A-Za-z_]\w*)\b', open(p,encoding='utf-8',errors='replace').read()))
names=set()
for l in t.splitlines():
    m=re.search(chr(39)+r"([A-Za-z_]\w*)"+chr(39)+r' was not declared in this scope', l)
    if m: names.add(m.group(1))
new=sorted(n for n in names if n not in defs and n not in decl)
print('undeclared globals', len(new), new[:8])
if new:
    gh=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read().rstrip(chr(10))
    gc=open(os.path.join(PORT,'globals.cpp'),encoding='utf-8',errors='replace').read().rstrip(chr(10))
    gh+=chr(10)+chr(10).join('extern GhidraExtAny %s;'%n for n in new)+chr(10)
    gc+=chr(10)+chr(10).join('GhidraExtAny %s;'%n for n in new)+chr(10)
    open(os.path.join(PORT,'globals.h'),'w',encoding='utf-8',newline=chr(10)).write(gh)
    open(os.path.join(PORT,'globals.cpp'),'w',encoding='utf-8',newline=chr(10)).write(gc)
known=set(re.findall(r'typedef[^;]*?\b([A-Za-z_]\w*)\s*;', open(os.path.join(PORT,'types.h'),encoding='utf-8',errors='replace').read()))
known|=set(re.findall(r'typedef[^;]*?\b([A-Za-z_]\w*)\s*;', open(os.path.join(PORT,'autotypes.h'),encoding='utf-8',errors='replace').read()))
cast_types=set()
cache={}
for l in t.splitlines():
    if 'error:' not in l: continue
    m=re.match(r'^(.+?):(\d+):', l)
    if not m: continue
    fn=m.group(1); ln=int(m.group(2))
    if fn not in cache:
        try: cache[fn]=open(fn,encoding='utf-8',errors='replace').read().splitlines()
        except Exception: cache[fn]=[]
    if not (0<ln<=len(cache[fn])): continue
    for mm in re.finditer(r'\(\s*([A-Za-z_]\w*)\s*\)', cache[fn][ln-1]):
        ty=mm.group(1)
        if ty not in known and ty not in ('int','char','void','float','double','long','short','unsigned','signed','byte'): cast_types.add(ty)
print('cast types', len(cast_types), sorted(cast_types)[:6])
if cast_types:
    at=os.path.join(PORT,'autotypes.h')
    ls=open(at,encoding='utf-8',errors='replace').read().splitlines()
    idx=max((i for i,l in enumerate(ls) if l.strip()=='#endif'), default=len(ls)-1)
    for nm in sorted(cast_types):
        ls.insert(idx, 'typedef unsigned long long %s;'%nm); idx+=1
    open(at,'w',encoding='utf-8',newline=chr(10)).write(chr(10).join(ls)+chr(10))
