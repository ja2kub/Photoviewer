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
fnames=set()
for ls in out:
    for l in ls:
        m=re.search(r"cannot convert 'GhidraExtAny \(\*\)\(\.\.\.\)' to '([^']+)'", l)
        if m: pass
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=s.replace('&GhidraVftable_','(GhidraAnyPtr)&GhidraVftable_')
    s=s.replace('(GhidraAnyPtr)(GhidraAnyPtr)&','(GhidraAnyPtr)&')
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s)
# convert &NAME where NAME is function stub to variable
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
# collect &NAME from sources
amp=set()
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read()
    amp |= set(re.findall(r'&([A-Za-z_]\w+)', s))
out2=[]; conv=0
for l in ls:
    m=re.match(r'\s*GhidraExtAny (\w+)\(\.\.\.\);', l)
    if m and m.group(1) in amp:
        out2.append('extern GhidraExtAny %s;' % m.group(1)); conv+=1; continue
    out2.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out2)+'\n')
print('converted', conv)