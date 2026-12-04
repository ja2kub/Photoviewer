import os, re, subprocess, glob
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
edits={}
for ls in out:
    for l in ls:
        if "cannot convert 'GhidraExtAny (*)(...)' to 'undefined**'" not in l and 'cannot convert' not in l: continue
        m=re.match(r'^(.+?):(\d+):(\d+): error:', l)
        if not m: continue
        edits.setdefault(m.group(1), set()).add(int(m.group(2)))
print('files', len(edits), 'lines', sum(len(v) for v in edits.values()))
for path, lns in edits.items():
    if not os.path.exists(path): continue
    ls=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln in lns:
        if 0<=ln-1<len(ls):
            ls[ln-1]=re.sub(r'&([A-Za-z_]\w+)', r'(undefined **)&\1', ls[ln-1])
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('done')