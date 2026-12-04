
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
names=set()
for l in t.splitlines():
    m=re.search(r"'([A-Za-z_]\w*)' cannot be used as a function", l)
    if m: names.add(m.group(1))
print('names', len(names))
gh=os.path.join(PORT,'globals.h'); gc=os.path.join(PORT,'globals.cpp')
th=open(gh,encoding='utf-8',errors='replace').read()
tc=open(gc,encoding='utf-8',errors='replace').read()
n=0
for nm in sorted(names):
    if re.search(r'(?m)^extern void \*'+re.escape(nm)+r';', th):
        th=re.sub(r'(?m)^extern void \*'+re.escape(nm)+r';', 'extern GhidraExtAny %s;'%nm, th); n+=1
        tc=re.sub(r'(?m)^void \*'+re.escape(nm)+r';', 'GhidraExtAny %s;'%nm, tc)
open(gh,'w',encoding='utf-8',newline='\n').write(th)
open(gc,'w',encoding='utf-8',newline='\n').write(tc)
print('retyped globals', n)
