import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
fields=set(); calls=set(); bad=set()
for ls in out:
    for i,l in enumerate(ls):
        m=re.search(r"'struct GhidraExtAny' has no member named '([A-Za-z_]\w*)'", l)
        if m: fields.add(m.group(1))
        if 'void value not ignored' in l:
            for j in range(i+1,min(i+3,len(ls))):
                if '|' in ls[j]:
                    calls |= set(re.findall(r'\b([A-Za-z_]\w*)\s*\(', ls[j])); break
        m=re.search(r"too many arguments to function 'void (?:__\w+ )?([A-Za-z_]\w*)\(\)'", l)
        if m: bad.add(m.group(1))
print('fields',fields,'calls',len(calls),'bad',len(bad))
# add fields to GhidraExtAny
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
adds=[f for f in sorted(fields) if (f+';') not in c]
if adds:
    c=c.replace('struct GhidraExtAny {', 'struct GhidraExtAny {\n' + '\n'.join('  GhidraExtAny %s;' % f for f in adds))
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
# convert prototypes
for h in ('protos.h','autoext.h'):
    p=os.path.join(PORT,h)
    ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
    out2=[]; ch=0
    for l in ls:
        m=re.match(r'\s*void\s+(?:__\w+\s+)?([A-Za-z_]\w*)\s*\(', l)
        if m and (m.group(1) in calls or m.group(1) in bad):
            out2.append('GhidraExtAny %s(...);' % m.group(1)); ch+=1; continue
        out2.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out2)+'\n')
print('changed protos', ch)