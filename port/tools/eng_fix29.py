
import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
# (a) GhidraExtAny arrow
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'GhidraExtAny *operator->() const { static GhidraExtAny x{}; return &x; }' not in c.split('struct GhidraFieldRef')[0]:
    i=c.index('struct GhidraExtAny {'); j=c.index('\n};', i)
    c=c[:j]+'\n  GhidraExtAny *operator->() const { static GhidraExtAny x{}; return &x; }'+c[j:]
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('extany arrow added')
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return fn, r.stderr
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
errs=[l for _,e in out for l in e.splitlines() if 'error:' in l]
print('errors',len(errs))
# (b) duplicate definitions: wrap later ones in #if 0
edits=collections.defaultdict(list)
for l in errs:
    m=re.match(r'^(.+?):(\d+):(\d+): error: redefinition of ' + chr(39) + r'.*?([A-Za-z_]\w*)\s*\(', l)
    if m: edits[m.group(1)].append((int(m.group(2)), m.group(4)))
wrapped=0
for fn,items in edits.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln,name in sorted(items, reverse=True):
        # find start of definition at/after error line
        start=None
        for i in range(max(0,ln-3), min(len(ls), ln+3)):
            if re.search(r'\b'+re.escape(name)+r'\s*\(', ls[i]): start=i; break
        if start is None: continue
        depth=0; began=False; end=None
        for j in range(start, len(ls)):
            depth += ls[j].count('{') - ls[j].count('}')
            if '{' in ls[j]: began=True
            if began and depth<=0:
                end=j; break
        if end is None: continue
        if start>0 and ls[start-1].strip()=='#if 0': continue
        ls.insert(end+1, '#endif'); ls.insert(start, '#if 0'); wrapped+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('duplicates disabled', wrapped)
# (c) undeclared GhidraQ_* globals
defs=set()
for fn in files:
    for l in open(fn,encoding='utf-8',errors='replace'):
        m=re.match(r'^([A-Za-z_]\w*)\s*\(', l)
        if m: defs.add(m.group(1))
refs=set();
for l in errs:
    m=re.search(r"'((?:GhidraQ_)\w+)' was not declared in this scope", l)
    if m: refs.add(m.group(1))
new=sorted(r for r in refs if r not in defs)
print('ghidraq globals', len(new))
if new:
    gh=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read().rstrip('\n')
    gh+='\n'+'\n'.join('extern GhidraExtAny %s;'%n for n in new)+'\n'
    open(os.path.join(PORT,'globals.h'),'w',encoding='utf-8',newline='\n').write(gh)
    gc=open(os.path.join(PORT,'globals.cpp'),encoding='utf-8',errors='replace').read().rstrip('\n')
    gc+='\n'+'\n'.join('GhidraExtAny %s;'%n for n in new)+'\n'
    open(os.path.join(PORT,'globals.cpp'),'w',encoding='utf-8',newline='\n').write(gc)
