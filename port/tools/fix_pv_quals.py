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
qual=set()
for ls in out:
    for l in ls:
        m=re.search(r"'([A-Za-z_]\w*(?:::[A-Za-z_]\w*)+)' (?:has not been declared|is not a member of)", l)
        if m: qual.add(m.group(1))
print('qualified', len(qual))
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    for q in qual:
        s=s.replace(q, q.split('::')[-1])
    s=re.sub(r'\b\w+::(GhidraStatic_\w+)', r'\1', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('files',n)