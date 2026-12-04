
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
# 1) globals.cpp dedupe
p=os.path.join(PORT,'globals.cpp')
seen=set(); out=[]; dup=0
for l in open(p,encoding='utf-8',errors='replace'):
    m=re.match(r'^(\w+)\s+(\w+)(\[[^\]]*\])?\s*(=\s*.*)?;', l)
    if m and m.group(2) in seen: dup+=1; continue
    if m: seen.add(m.group(2))
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write(''.join(out))
print('globals dup removed', dup)
# 2) byte cast -> GhidraExtAny cast
# 3) destructor names
n=0; a=0; b=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k1=re.subn(r'\(\(byte \*\)&', '((GhidraExtAny *)&', s)
    s,k2=re.subn(r'\b([A-Za-z_]\w*)::~([A-Za-z_]\w*)\b', r'GhidraDtor_\2', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; a+=k1; b+=k2
print('casts', a, 'dtors', b, 'files', n)
# prototypes for GhidraDtor_*
names=set()
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read()
    names|=set(re.findall(r'\b(GhidraDtor_\w+)\b', s))
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'(GhidraDtor_\w+)', chr(10).join(ls)))
add=[x for x in sorted(names) if x not in have]
if add:
    idx=max((i for i,l in enumerate(ls) if l.strip()=='#endif'), default=len(ls)-1)
    for x in add: ls.insert(idx,'void %s(...);'%x); idx+=1
    open(p,'w',encoding='utf-8',newline='\n').write(chr(10).join(ls)+chr(10))
print('dtor protos', len(add))
# 4) remove extra trailing braces / stray endif and duplicate #if 0
for fn in files:
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    ch=False
    # collapse consecutive #if 0
    out=[]
    for l in ls:
        if l.strip().startswith('#if 0') and out and out[-1].strip().startswith('#if 0'):
            continue
        out.append(l)
    ls=out; ch=len(out)!=len(open(fn,encoding='utf-8',errors='replace').read().splitlines())
    # trim trailing extra '}'
    while ls and not ls[-1].strip(): ls.pop()
    if ls and ls[-1].strip()=='}':
        depth=sum(x.count('{')-x.count('}') for x in ls)
        if depth<0: ls.pop(); ch=True
    if ch: open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('cleanup done')
