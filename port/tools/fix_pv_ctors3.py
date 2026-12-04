import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
# fix initterm proto
p=os.path.join(PORT,'protos.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
ls=[('GhidraExtAny __initterm(...);' if re.match(r'\s*void\s+(?:__\w+\s+)?__initterm\s*\(', l) else l) for l in ls]
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
ctors=set()
for ls2 in out:
    for l in ls2:
        m=re.search(r"no matching function for call to '([A-Za-z_]\w*)::\1\(int\)'", l)
        if m: ctors.add(m.group(1))
print('ctors', len(ctors))
for f in ('autotypes.h','types.h'):
    q=os.path.join(PORT,f)
    if not os.path.exists(q): continue
    ls3=open(q,encoding='utf-8',errors='replace').read().splitlines()
    ch=0
    for i,l in enumerate(ls3):
        for T in list(ctors):
            pat=r'^(\s*typedef struct '+re.escape(T)+r' \{)(.*)(\} '+re.escape(T)+r';\s*)$'
            m=re.match(pat,l)
            if m and (T+'(int)') not in l:
                ls3[i]=m.group(1)+m.group(2)+' %s(int) {} '%T+m.group(3); ch+=1; ctors.discard(T)
    open(q,'w',encoding='utf-8',newline='\n').write('\n'.join(ls3)+'\n')
print('added', ch)