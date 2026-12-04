
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
# a) variadic prototypes for too-many-arguments
names=set()
for l in t.splitlines():
    m=re.search(r"too many arguments to function '.*?([A-Za-z_]\w*)\(", l)
    if m: names.add(m.group(1))
print('too-many names', len(names), sorted(names)[:5])
n=0
for h in ('protos.h','autoext.h'):
    p=os.path.join(PORT,h)
    ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
    out=[]
    for l in ls:
        m=re.match(r'^\s*([A-Za-z_]\w*)\s+(\w+)\s*\(([^;]*)\);\s*$', l)
        if m and m.group(2) in names:
            out.append('%s %s(...);'%(m.group(1), m.group(2))); n+=1; continue
        out.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('variadic protos', n)
# b) array-cast zero comparisons
cnt=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k=re.subn(r'\(\s*(?:undefined\d?|byte|char|unsigned char)\s*\[\s*\d+\s*\]\s*\)\s*(0x0|0|\(void \*\)0x0)', '0', s)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); cnt+=k
print('array zero casts', cnt)
# d) remove conflicting decls for redeclared names
bad=set()
for l in t.splitlines():
    m=re.search(r"'[^']*' redeclared as different kind of entity", l)
    if not m: continue
    m2=re.search(r"^'([^']+?)'", l)
    if m2:
        nm=re.search(r'([A-Za-z_]\w*)\s*\(', m2.group(1))
        if nm: bad.add(nm.group(1))
print('redeclared names', len(bad))
rem=0
if bad:
    for h,pat in (('autoext.h', r'(?m)^(?:extern )?GhidraExtAny (\w+)(?:\(|\);|;)'), ('globals.h', r'(?m)^extern GhidraExtAny (\w+);'), ('globals.cpp', r'(?m)^GhidraExtAny (\w+);')):
        p=os.path.join(PORT,h)
        tt=open(p,encoding='utf-8',errors='replace').read()
        tt2=re.sub(pat, lambda m: '' if m.group(1) in bad else m.group(0), tt)
        if tt2!=tt: open(p,'w',encoding='utf-8',newline='\n').write(tt2); rem+=1
print('files cleaned', rem)
