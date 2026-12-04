
import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'GhidraArrSet' not in c:
    helper='template <size_t N, typename T> inline void GhidraArrSet(unsigned char (&d)[N], const T &v) { size_t n = sizeof(T) < N ? sizeof(T) : N; memset(d, 0, N); memcpy(d, &v, n); }\n'
    c=c.replace('struct GhidraBytes16 { unsigned char b[16]; };', helper+'struct GhidraBytes16 { unsigned char b[16]; };')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('arrset', 'GhidraArrSet' in open(cp,encoding='utf-8',errors='replace').read())
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return fn, r.stderr
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
errs=[l for _,e in out for l in e.splitlines() if 'error:' in l]
print('errors',len(errs))
arr=collections.defaultdict(set); inc=collections.defaultdict(set); cast=collections.defaultdict(set); kinds=set(); members=set()
for l in errs:
    m=re.match(r'^(.+?):(\d+):\d+: error: invalid array assignment', l)
    if m: arr[m.group(1)].add(int(m.group(2))); continue
    m=re.match(r'^(.+?):(\d+):\d+: error: incompatible types in assignment of '+chr(39)+r'GhidraExtAny'+chr(39)+r' to '+chr(39)+r'[^'+chr(39)+r']*\[\d+\]'+chr(39), l)
    if m: inc[m.group(1)].add(int(m.group(2))); continue
    m=re.match(r'^(.+?):(\d+):\d+: error: ISO C\+\+ forbids casting to an array type', l)
    if m: cast[m.group(1)].add(int(m.group(2))); continue
    m=re.search(r"error: '([^']+)' redeclared as different kind of entity", l)
    if m: kinds.add(m.group(1).split('(')[0].strip()); continue
    m=re.search(r"'([^']+)' has no member named '([A-Za-z_]\w*)'", l)
    if m and m.group(1)=='GhidraExtAny': members.add(m.group(2))
print('arr',sum(len(v) for v in arr.values()),'inc',sum(len(v) for v in inc.values()),'cast',sum(len(v) for v in cast.values()),'kinds',len(kinds),'members',len(members))
def edit_lines(d, fn_edit):
    n=0
    for fn,lns in d.items():
        if not os.path.exists(fn): continue
        ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
        for ln in sorted(lns, reverse=True):
            if not (0<ln<=len(ls)): continue
            new=fn_edit(ls[ln-1])
            if new is not None: ls[ln-1]=new; n+=1
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
    return n
def f_arr(line):
    m1=re.match(r'^(\s*)\*(\w+)\s*=\s*(\w+)\s*;\s*$', line)
    if m1: return '%smemcpy(%s, &(%s), sizeof(%s));'%(m1.group(1),m1.group(2),m1.group(3),m1.group(3))
    m2=re.match(r'^(\s*)(\w+)\[([^\]]+)\]\s*=\s*(\w+)\s*;\s*$', line)
    if m2: return '%smemcpy(&(%s[%s]), &(%s), sizeof(%s));'%(m2.group(1),m2.group(2),m2.group(3),m2.group(4),m2.group(4))
    return None
def f_inc(line):
    m=re.match(r'^(\s*)(\w+)\s*=\s*(.+);\s*$', line)
    if m: return '%sGhidraArrSet(%s, %s);'%(m.group(1),m.group(2),m.group(3))
    return None
def f_cast(line):
    m=re.match(r'^(\s*)(\w+)\s*=\s*\(\s*undefined\d?\s*\[\s*\d+\s*\]\s*\)\s*(.+);\s*$', line)
    if m: return '%sGhidraArrSet(%s, %s);'%(m.group(1),m.group(2),m.group(3))
    return None
print('fixed arr', edit_lines(arr, f_arr))
print('fixed inc', edit_lines(inc, f_inc))
print('fixed cast', edit_lines(cast, f_cast))
# strip conflicting autoext vars
if kinds:
    ae=os.path.join(PORT,'autoext.h')
    ls=open(ae,encoding='utf-8',errors='replace').read().splitlines()
    keep=[]; rem=0
    for l in ls:
        m=re.match(r'\s*extern GhidraExtAny (\w+);', l)
        if m and (m.group(1) in kinds or any(k.endswith('__'+m.group(1)) or k.endswith('_'+m.group(1)) for k in kinds)): rem+=1; continue
        keep.append(l)
    open(ae,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
    print('autoext vars removed', rem)
# add missing GhidraExtAny fields
if members:
    c=open(cp,encoding='utf-8',errors='replace').read()
    i=c.index('struct GhidraExtAny {'); j=c.index('\n};', i)
    add=[m for m in members if not re.search(r'\b'+re.escape(m)+r'\s*[;\[]', c[i:j])]
    if add:
        c=c[:j]+''.join('\n  undefined8 %s;'%m for m in sorted(add))+c[j:]
        open(cp,'w',encoding='utf-8',newline='\n').write(c)
    print('extany fields added', len(add))
