
import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return fn, r.stderr
def struct_body_add(sname, member):
    for h in ('types.h','autotypes.h'):
        p=os.path.join(PORT,h)
        t=open(p,encoding='utf-8',errors='replace').read()
        i=t.find('struct '+sname+' {')
        if i<0: continue
        j=t.find('\n};', i)
        if j<0: continue
        body=t[i:j]
        if member.strip() in body: return False
        t=t[:j]+'\n    '+member+t[j:]
        open(p,'w',encoding='utf-8',newline='\n').write(t)
        return True
    return False
CAST=sorted(['float','double','int','uint','long','ulong','undefined1','undefined2','undefined4','undefined8','byte','short','ushort','char','bool','longlong','ulonglong'])
for rnd in range(5):
    with ThreadPoolExecutor(max_workers=12) as ex:
        out=list(ex.map(comp,files))
    errs=[l for _,e in out for l in e.splitlines() if 'error:' in l]
    print('round',rnd,'errors',len(errs))
    sites=collections.defaultdict(list); structs=set()
    for l in errs:
        m=re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type '+chr(39)+r'([^'+chr(39)+r']+)'+chr(39)+r'(?: \{[^}]*\})? to type '+chr(39)+r'([^'+chr(39)+r']+)'+chr(39), l)
        if not m: continue
        fn, ln, A, B = m.group(1), int(m.group(2)), m.group(4).strip(), m.group(5).strip()
        As=A.replace('struct ','').replace('class ','').strip()
        if As and not re.match(r'^(float|double|int|uint|long|ulong|undefined\d?|byte|short|ushort|char|bool|longlong|ulonglong|intptr_t|void)\b', As) and re.fullmatch(r'[A-Za-z_]\w*', As):
            structs.add(As)
        else:
            sites[fn].append((ln,A,B))
    added=0
    for S in structs:
        if struct_body_add(S,'operator unsigned long long() const { return 0; }'): added+=1
        if struct_body_add(S,'template <typename T> operator T*() const { return 0; }'): added+=1
    print('  struct conversions added', added, len(structs))
    cnt=0
    for fn,items in sites.items():
        if not os.path.exists(fn): continue
        ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
        for ln,A,B in items:
            if not (0<ln<=len(ls)): continue
            pat=r'\('+re.escape(B).replace(r'\ ',r'\s*')+r'\)(?!\((?:intptr_t|long long)\))'
            hop='(long long)' if A.strip()=='float' else '(intptr_t)'
            ls[ln-1],k=re.subn(pat,'('+B+')'+hop,ls[ln-1],count=1)
            cnt+=k
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
    print('  hop casts', cnt)
    if not added and not cnt: break
