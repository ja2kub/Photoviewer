
import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore',encoding='utf-8')
    return fn, r.stderr
for rnd in range(6):
    with ThreadPoolExecutor(max_workers=12) as ex:
        out=list(ex.map(comp,files))
    errs=[(fn,l) for fn,e in out for l in e.splitlines() if 'error:' in l]
    print('round',rnd,'errors',len(errs))
    if not errs: break
    per=collections.defaultdict(set)
    for fn,l in errs:
        m=re.match(r'^.+?:(\d+):', l)
        if m: per[fn].add(int(m.group(1)))
    fixed=0
    for fn,lns in per.items():
        if not os.path.exists(fn): continue
        ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
        for ln in sorted(lns, reverse=True):
            if not (0<ln<=len(ls)): continue
            line=ls[ln-1]
            new=line
            m=re.match(r'^(\s*)switch\s*\((.+)\)\s*\{\s*$', new)
            if m: new='%sswitch ((intptr_t)(%s)) {'%(m.group(1),m.group(2))
            new=re.sub(r'\blong\s+void\b','void',new)
            new=re.sub(r'\bvoid\s+long\b','void',new)
            new=re.sub(r'(\b[A-Za-z_]\w*)\s*\[\s*\]\s*;', r'\1[1];', new)
            if new!=line: ls[ln-1]=new; fixed+=1
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
    print('line fixes', fixed)
    # conversion errors -> casts
    conv=collections.defaultdict(set)
    for fn,l in errs:
        m=re.match(r'^.+?:(\d+):\d+: error: cannot convert ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r'(?: \{[^}]*\})? to ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
        if m and re.search(r'\*', m.group(3)): conv[fn].add((int(m.group(1)), m.group(3)))
    cnt=0
    for fn,items in conv.items():
        if not os.path.exists(fn): continue
        ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
        for ln,B in sorted(items, reverse=True):
            if not (0<ln<=len(ls)): continue
            line=ls[ln-1]
            m=re.match(r'^(\s*)(.*?)(=|return)\s*(.+?);\s*$', line)
            if not m: continue
            rhs=m.group(4)
            if rhs.startswith('('+B+')'): continue
            ls[ln-1]='%s%s %s (%s)%s;'%(m.group(1),m.group(2),m.group(3),B,rhs); cnt+=1
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
    print('casts added', cnt)
    if not fixed and not cnt: break
