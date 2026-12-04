
import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
# (a) drop redundant ctor call inside pointer cast:  (T *)T(  ->  (T *)(
n=0; tot=0
pat=re.compile(r'\(\s*([A-Za-z_]\w*)\s*\*\s*\)\s*\1\s*\(')
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k=pat.subn(lambda m:'(%s *)('%m.group(1), s)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; tot+=k
print('ctor-cast unwrapped', tot, 'files', n)
# (b) hop casts with flexible type spelling
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return fn, r.stderr
def cast_re(B):
    toks=re.findall(r'\w+|[*&]', B)
    return r'\(\s*' + r'\s*'.join(re.escape(t) for t in toks) + r'\s*\)'
for rnd in range(3):
    with ThreadPoolExecutor(max_workers=12) as ex:
        out=list(ex.map(comp,files))
    errs=[l for _,e in out for l in e.splitlines() if 'error:' in l]
    edits=collections.defaultdict(list)
    for l in errs:
        m=re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type '+chr(39)+r'([^'+chr(39)+r']+)'+chr(39)+r'(?: \{[^}]*\})? to type '+chr(39)+r'([^'+chr(39)+r']+)'+chr(39), l)
        if m: edits[m.group(1)].append((int(m.group(2)), m.group(4).strip(), m.group(5).strip()))
    cnt=0
    for fn,items in edits.items():
        if not os.path.exists(fn): continue
        ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
        for ln,A,B in items:
            if not (0<ln<=len(ls)): continue
            if B in ('intptr_t','long long'): continue
            hop='(long long)' if A=='float' else '(intptr_t)'
            try: pat2=re.compile(cast_re(B)+r'(?!\s*\((?:intptr_t|long long)\))')
            except Exception: continue
            ls[ln-1],k=pat2.subn(lambda m:m.group(0)+hop, ls[ln-1], count=1)
            cnt+=k
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
    print('round',rnd,'errors',len(errs),'hop',cnt)
    if not cnt: break
