import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'struct IEaselPhodeo' not in c:
    c=c.replace('struct GhidraFieldRef {', 'struct IEaselPhodeo { IEaselPhodeo() {} IEaselPhodeo(int) {} };\nstruct GhidraFieldRef {')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
missing=set(); fielduse={}
for ls in out:
    for i,l in enumerate(ls):
        m=re.search(r"'(GhidraQ_\w+)' (?:was not declared|has not been declared)", l)
        if m: missing.add(m.group(1))
        m=re.match(r'^(.+?):(\d+):(\d+): error: .*has no member named ' + chr(39) + r'([A-Za-z_]\w*)' + chr(39) + r'; did you mean ' + chr(39) + r'([A-Za-z_]\w*)' + chr(39), l)
        if m: fielduse.setdefault(m.group(1), []).append((int(m.group(2)), m.group(4), m.group(5)))
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraQ_\w+', '\n'.join(ls)))
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for n in sorted(missing-have): ls.insert(idx,'extern GhidraExtAny %s;' % n); idx+=1
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
cnt=0
for path, items in fielduse.items():
    if not os.path.exists(path): continue
    ls2=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln,A,B in items:
        if 0<=ln-1<len(ls2):
            ls2[ln-1]=re.sub(r'(->|\.)'+re.escape(A)+r'\b', r'\1'+B, ls2[ln-1]); cnt+=1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls2)+'\n')
print('missing',len(missing),'fields',cnt)