import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
# revert vftable declarations to undefined **
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
out=[]
for l in ls:
    m=re.match(r'\s*extern GhidraVftableAny (GhidraVftable_\w+);', l)
    if m: out.append('extern undefined **%s;' % m.group(1)); continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out2=list(ex.map(comp,files))
edits={}
for ls2 in out2:
    for l in ls2:
        m=re.match(r'^(.+?):(\d+):(\d+): error: .*GhidraExtAny.* has no member named ' + chr(39) + r'(\w*0x[0-9a-fA-F]+)' + chr(39), l)
        if m: edits.setdefault(m.group(1), set()).add((int(m.group(2)), m.group(4)))
cnt=0
for path, items in edits.items():
    if not os.path.exists(path): continue
    ls2=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln,field in items:
        if 0<=ln-1<len(ls2):
            off=re.search(r'0x([0-9a-fA-F]+)', field)
            if off:
                ls2[ln-1]=re.sub(r'\b(\w+)\s*\.\s*'+re.escape(field), r'GhidraSub(&\1, 0x%s, 4)' % off.group(1), ls2[ln-1]); cnt+=1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls2)+'\n')
print('fields',cnt)