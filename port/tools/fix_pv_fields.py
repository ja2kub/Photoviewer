import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
# 1) field renames: has no member named 'A'; did you mean 'B'?
renames=set()
for ls in out:
    for l in ls:
        m=re.search(r"has no member named '([A-Za-z_]\w*)'; did you mean '([A-Za-z_]\w*)'\?", l)
        if m: renames.add((m.group(1), m.group(2)))
print('renames', len(renames))
# apply renames in types.h/autotypes.h inside any struct (global replace of the placeholder field)
for f in ('types.h','autotypes.h'):
    p=os.path.join(PORT,f)
    t=open(p,encoding='utf-8',errors='replace').read(); t0=t
    for A,B in renames:
        # rename B -> A if A absent; only as a field token followed by ; or [
        t=re.sub(r'\b'+re.escape(B)+r'(\s*(?:;|\[))', A+r'\1', t)
    if t!=t0: open(p,'w',encoding='utf-8',newline='\n').write(t)
# 2) vftable casts: patch source lines assigning &NAME where target undefined**
patched=0
for ls in out:
    pass
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=re.sub(r'=\s*&([A-Za-z_]\w+);', lambda m: '= (undefined **)&'+m.group(1)+';' if False else m.group(0), s)
    # targeted: only where previous char context is a cast/assignment to undefined** - use generic for now later
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); patched+=1
print('done')