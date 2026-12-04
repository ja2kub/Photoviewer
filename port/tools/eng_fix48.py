
import os, re, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if '#include <math.h>' not in c:
    c=c.replace('#include <string.h>', '#include <string.h>\n#include <math.h>')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('math included', '#include <math.h>' in open(cp,encoding='utf-8',errors='replace').read())
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
out=[]; rem=0
for l in ls:
    m=re.match(r'\s*GhidraExtAny (NAN|INFINITY|HUGE_VAL)\(', l)
    if m: rem+=1; continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('nan stubs removed', rem)
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
sites=collections.defaultdict(set); funcs=set(); conv=collections.defaultdict(set)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error: ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r' redeclared as different kind of entity', l)
    if m:
        nm=re.search(r'([A-Za-z_]\w*)\s*\(', m.group(3))
        if nm: funcs.add(nm.group(1))
    m=re.match(r'^(.+?):(\d+):\d+: error: cannot convert ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r'(?: \{[^}]*\})? to ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
    if m: conv[m.group(1)].add((int(m.group(2)), m.group(4).strip()))
print('redecl funcs', len(funcs), 'conv sites', sum(len(v) for v in conv.values()))
if funcs:
    p=os.path.join(PORT,'autoext.h')
    ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
    keep=[]; r2=0
    for l in ls:
        m=re.match(r'\s*extern GhidraExtAny (\w+);', l)
        if m and m.group(1) in funcs: r2+=1; continue
        m2=re.match(r'\s*GhidraExtAny (\w+)\(\.\.\.\);', l)
        if m2 and m2.group(1) in funcs: r2+=1; continue
        keep.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
    print('autoext redecls removed', r2)
cnt=0
for fn,items in conv.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln,B in sorted(items, reverse=True):
        if not (0<ln<=len(ls)): continue
        line=ls[ln-1]
        if not re.search(r'\*', B): continue
        m=re.match(r'^(\s*)(.+?)\s*=\s*(.+?);\s*$', line)
        if not m: continue
        rhs=m.group(3)
        if rhs.startswith('('+B+')'): continue
        ls[ln-1]='%s%s = (%s)%s;'%(m.group(1),m.group(2),B,rhs); cnt+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('conversion casts added', cnt)
