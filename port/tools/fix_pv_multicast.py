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
errs={}
for ls in out:
    for l in ls:
        m=re.match(r'^(.+?):(\d+):(\d+): error: cannot convert .*? to ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
        if m: errs.setdefault(m.group(1), []).append((int(m.group(2)), int(m.group(3)), m.group(4)))
print('files', len(errs), 'errors', sum(len(v) for v in errs.values()))
cnt=0
for path, items in errs.items():
    if not os.path.exists(path): continue
    text=open(path,encoding='utf-8',errors='replace').read()
    starts=[0]
    for m in re.finditer('\n', text): starts.append(m.end())
    edits=[]
    for ln,col,B in items:
        if ln-1 >= len(starts): continue
        pos=starts[ln-1]+max(0,col-1)
        eq=text.rfind('=', max(0,pos-200), pos+1)
        if eq<0: eq=text.find('=', pos)
        if eq<0: continue
        j=eq; depth=0; k=eq+1
        while k < len(text):
            ch=text[k]
            if ch in '([': depth+=1
            elif ch in ')]': depth-=1
            elif ch==';' and depth<=0: break
            k+=1
        if k>=len(text): continue
        edits.append((eq+1, k, B))
    for a,b,B in sorted(edits, reverse=True):
        text=text[:a]+'('+B+')('+text[a:b]+')'+text[b:]; cnt+=1
    open(path,'w',encoding='utf-8',newline='\n').write(text)
print('applied', cnt)