
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
sugg=collections.defaultdict(list)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error: ' + chr(39) + r'([A-Za-z_]\w*)' + chr(39) + r' was not declared in this scope; did you mean ' + chr(39) + r'([A-Za-z_]\w*)' + chr(39) + r'\?', l)
    if m: sugg[m.group(1)].append((int(m.group(2)), m.group(3), m.group(4)))
print('suggestion sites', sum(len(v) for v in sugg.values()))
cnt=0
for fn,items in sugg.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln,X,Y in sorted(items, reverse=True):
        if not (0<ln<=len(ls)): continue
        new=re.sub(r'\b'+re.escape(X)+r'\b', Y, ls[ln-1])
        if new!=ls[ln-1]: ls[ln-1]=new; cnt+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('suggestions applied', cnt)
defs=set()
decl=set()
for fn in files:
    for l in open(fn,encoding='utf-8',errors='replace'):
        m=re.match(r'^([A-Za-z_]\w*)\s*\(', l)
        if m: defs.add(m.group(1))
for h in ('globals.h','autoext.h','protos.h','types.h','autotypes.h'):
    p=os.path.join(PORT,h)
    if os.path.exists(p): decl|=set(re.findall(r'\b([A-Za-z_]\w*)\b', open(p,encoding='utf-8',errors='replace').read()))
names=set()
for l in t.splitlines():
    m=re.search(r"error: '([A-Za-z_]\w*)' was not declared in this scope", l)
    if m: names.add(m.group(1))
new=sorted(n for n in names if n not in defs and n not in decl)
print('generic undeclared', len(new), new[:6])
dtors=[n for n in new if '__dtor_' in n]
others=[n for n in new if '__dtor_' not in n]
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
idx=max((i for i,l in enumerate(ls) if l.strip()=='#endif'), default=len(ls)-1)
for n in dtors:
    ls.insert(idx, 'void %s(...);'%n); idx+=1
for n in others:
    ls.insert(idx, 'GhidraExtAny %s(...);'%n); idx+=1
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('prototypes added', len(dtors), len(others))
