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
        m=re.match(r'^(.+?):(\d+):(\d+): error: base operand of ' + chr(39) + r'->' + chr(39) + r' has non-pointer type ' + chr(39) + r'GhidraExtAny' + chr(39), l)
        if m: edits.setdefault(m.group(1), set()).add(int(m.group(2)))
print('lines', sum(len(v) for v in edits.values()))
cnt=0
for path, lns in edits.items():
    if not os.path.exists(path): continue
    ls=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln in lns:
        line=ls[ln-1]
        def rep(mm):
            var, field = mm.group(1), mm.group(2)
            off = re.search(r'0x([0-9a-fA-F]+)', field)
            if not off: return mm.group(0)
            return 'GhidraSub(&%s, 0x%s, 4)' % (var, off.group(1))
        new=re.sub(r'\b(\w+)\s*->\s*(\w*0x[0-9a-fA-F]+)', rep, line)
        if new!=line: ls[ln-1]=new; cnt+=1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('applied', cnt)