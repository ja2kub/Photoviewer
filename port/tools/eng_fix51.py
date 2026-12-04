
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'GhidraIsNan' not in c:
    c=c.replace('#include <math.h>', '#include <math.h>\ninline int GhidraIsNan(double x) { return x != x; }')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('isnan helper', 'GhidraIsNan' in open(cp,encoding='utf-8',errors='replace').read())
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=re.sub(r'\bNAN\s*\(', 'GhidraIsNan(', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('NAN calls rewritten files', n)
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
# variadic for too-many-args names (any declaration form)
names=set()
for l in t.splitlines():
    m=re.search(r"too many arguments to function '.*?([A-Za-z_]\w*)\(", l)
    if m: names.add(m.group(1))
print('too-many names', names)
cnt=0
for h in ('protos.h','autoext.h'):
    p=os.path.join(PORT,h)
    ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
    out=[]
    for l in ls:
        m=re.match(r'^\s*(void|int|long|GhidraExtAny)\s+(?:__cdecl\s+|__stdcall\s+)?(\w+)\s*\([^;]*\);\s*$', l)
        if m and m.group(2) in names:
            out.append('%s %s(...);'%(m.group(1), m.group(2))); cnt+=1; continue
        out.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('variadic protos', cnt)
# unary * on non-pointer vars
sites=collections.defaultdict(set)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error: invalid type argument of unary ' + chr(39) + r'\*' + chr(39) + r' \(have ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
    if m: sites[m.group(1)].add((int(m.group(2)), m.group(3).strip()))
cnt=0
for fn,items in sites.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln,T in sorted(items, reverse=True):
        if not (0<ln<=len(ls)): continue
        line=ls[ln-1]
        def rep(m):
            return '*(void **)&%s'%m.group(1)
        new=re.sub(r'(?<!\w)\*\s*([A-Za-z_]\w*)\b', rep, line, count=1)
        if new!=line: ls[ln-1]=new; cnt+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('deref fixes', cnt)
