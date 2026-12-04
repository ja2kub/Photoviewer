import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=re.sub(r'GhidraStatic_\w+::~(\w+)', r'GhidraDtor_\1', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
calls=set()
for ls in out:
    for i,l in enumerate(ls):
        if 'void value not ignored' not in l: continue
        for j in range(i+1,min(i+3,len(ls))):
            if '|' in ls[j]:
                calls |= set(re.findall(r'\b([A-Za-z_]\w*)\s*\(', ls[j])); break
for h in ('protos.h','autoext.h'):
    p=os.path.join(PORT,h)
    ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
    out2=[]; ch=0
    for l in ls:
        m=re.match(r'\s*void\s+(?:__\w+\s+)?([A-Za-z_]\w*)\s*\(', l)
        if m and m.group(1) in calls: out2.append('GhidraExtAny %s(...);' % m.group(1)); ch+=1; continue
        out2.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out2)+'\n')
print('files',n,'calls',len(calls))