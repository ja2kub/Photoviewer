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
        m=re.match(r'([^:]+):(\d+):(\d+): error: .*has no member named ' + chr(39) + r'([A-Za-z_]\w*)' + chr(39) + r'; did you mean ' + chr(39) + r'([A-Za-z_]\w*)' + chr(39), l)
        if m:
            path, ln, col, A, B = m.group(1), int(m.group(2)), int(m.group(3)), m.group(4), m.group(5)
            edits.setdefault(path, []).append((ln, A, B))
print('files to edit', len(edits), 'edits', sum(len(v) for v in edits.values()))
for path, items in edits.items():
    if not os.path.exists(path): continue
    ls=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln,A,B in items:
        if 0<=ln-1<len(ls):
            ls[ln-1]=re.sub(r'(->|\.)'+re.escape(A)+r'\b', r'\1'+B, ls[ln-1])
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('done')