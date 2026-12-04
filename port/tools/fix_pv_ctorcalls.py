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
ctors=set()
for ls in out:
    for l in ls:
        m=re.search(r"no matching function for call to '([A-Za-z_]\w*)::\1\(", l)
        if m: ctors.add(m.group(1))
print('ctors', len(ctors))
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    for T in ctors:
        s=re.sub(r'(?<!::)\b'+re.escape(T)+r'\s*\(', 'GhidraCall_'+T+'(', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for T in sorted(ctors):
    if 'GhidraCall_'+T not in have: ls.insert(idx,'GhidraExtAny GhidraCall_%s(...);' % T); idx+=1
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('files',n)