
import os, re, glob, subprocess, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
BUILD=os.path.join(ROOT,'port','build_eng')
OBJ=os.path.join(BUILD,'obj')
NM=r'C:\msys64\ucrt64\bin\nm.exe'
CXXFILT=r'C:\msys64\ucrt64\bin\c++filt.exe'
# 1) remove _tls_index conflict
for h in ('globals.h','globals.cpp','autoext.h'):
    p=os.path.join(PORT,h)
    if not os.path.exists(p): continue
    t=open(p,encoding='utf-8',errors='replace').read()
    t2=re.sub(r'(?m)^.*\b_tls_index\b.*\n','',t)
    if t2!=t: open(p,'w',encoding='utf-8',newline='\n').write(t2); print('tls removed from',h)
# 2) duplicate text symbols across objects
srcs=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)+[os.path.join(PORT,'globals.cpp')]
def objname(fn):
    rel=os.path.relpath(fn,PORT)
    return os.path.join(OBJ, re.sub(r'[^A-Za-z0-9_]','_', rel)+'.o')
src_of={os.path.normcase(objname(f)): f for f in srcs}
objs=[objname(f) for f in srcs if os.path.exists(objname(f))]
def syms(o):
    r=subprocess.run([NM,'-g','--defined-only',o],capture_output=True,text=True,errors='ignore')
    out={}
    for line in r.stdout.splitlines():
        t=line.split()
        if len(t)<3: continue
        typ,name=t[1],t[2]
        if typ in 'TtWw': out[name]=typ
    return out
sym2objs=collections.defaultdict(list)
for o in objs:
    for s in syms(o): sym2objs[s].append(o)
dups={s:os_ for s,os_ in sym2objs.items() if len(os_)>1}
print('duplicate symbols', len(dups))
def demangle(n):
    return subprocess.run([CXXFILT,n],capture_output=True,text=True).stdout.strip()
renamed=0
files_done=set()
for s,os_ in list(dups.items())[:400]:
    d=demangle(s)
    m=re.match(r'([A-Za-z_]\w*)', d)
    if not m: continue
    base=m.group(1)
    for o in sorted(os_)[1:]:
        fn=src_of.get(os.path.normcase(o))
        if not fn or not os.path.exists(fn): continue
        ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
        hit=None
        for i,l in enumerate(ls):
            if re.match(r'^\s*(?:[A-Za-z_][\w \*]*\s+)?(?:__thiscall\s+)?'+re.escape(base)+r'\s*\(', l) and '=' not in l.split(base)[0]: hit=i; break
        if hit is None: continue
        ls[hit]=re.sub(r'\b'+re.escape(base)+r'\b', base+'_dup', ls[hit], count=1)
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n'); renamed+=1; break
print('definitions renamed', renamed)
