
import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
# (a) compat tweaks: fieldref operator[]
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'GhidraFieldRef operator[]' not in c:
    c=c.replace('  GhidraExtAny operator*() const { return {}; }\n  GhidraExtAny *operator->() const { static GhidraExtAny x{}; return &x; }',
                '  GhidraExtAny operator*() const { return {}; }\n  GhidraExtAny operator[](int) const { return {}; }\n  GhidraExtAny *operator->() const { static GhidraExtAny x{}; return &x; }')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('fieldref index', 'GhidraFieldRef operator[]' in open(cp,encoding='utf-8',errors='replace').read())
# (b) joins: guard suffix with single underscore form
# (c) GhidraSub(...)->member -> GhidraSub with offset
n=0; a=0; b=0
sub_pat=re.compile(r'GhidraSub\(&(\([^()]*\)|\w+(?:\[[^\]]*\])?),\s*(\d+),\s*(\d+)\)\s*->\s*(?:field|pad)_0x([0-9a-fA-F]+)')
arr_pat=re.compile(r'(?m)^(\s*)\*(\w+)\s*=\s*([^;]+);')
arr2_pat=re.compile(r'(?m)^(\s*)(\w+)\[([^\]]+)\]\s*=\s*([^;]+);')
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return fn, r.stderr
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
errs=[l for _,e in out for l in e.splitlines() if 'error:' in l]
print('errors',len(errs))
arr_sites=collections.defaultdict(list)
for l in errs:
    m=re.match(r'^(.+?):(\d+):\d+: error: invalid array assignment', l)
    if m: arr_sites[m.group(1)].append(int(m.group(2)))
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k1=re.subn(r'(GhidraQ_[A-Za-z0-9_]+)[ \t]*\n[ \t]*(_?thread_safe_static_guard_0__)', r'\1\2', s)
    s,k2=sub_pat.subn(lambda m:'GhidraSub(&%s, %s + 0x%s, 8)'%(m.group(1),m.group(2),m.group(4)), s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; a+=k1; b+=k2
print('guard joins',a,'fieldref member',b,'files',n)
fixed=0
for fn,lines_ in arr_sites.items():
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln in sorted(set(lines_), reverse=True):
        if not (0<ln<=len(ls)): continue
        line=ls[ln-1]
        m1=re.match(r'^(\s*)\*(\w+)\s*=\s*(\w+)\s*;\s*$', line)
        m2=re.match(r'^(\s*)(\w+)\[([^\]]+)\]\s*=\s*(\w+)\s*;\s*$', line)
        if m1:
            ls[ln-1]='%smemcpy(%s, &(%s), sizeof(%s));'%(m1.group(1),m1.group(2),m1.group(3),m1.group(3)); fixed+=1
        elif m2:
            ls[ln-1]='%smemcpy(&(%s[%s]), &(%s), sizeof(%s));'%(m2.group(1),m2.group(2),m2.group(3),m2.group(4),m2.group(4)); fixed+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('array assignments', fixed)
