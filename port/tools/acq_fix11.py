
import os, re, glob, subprocess
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
# 1) autoext: drop vars that are functions in sources/protos
srcs=''.join(open(fn,encoding='utf-8',errors='replace').read() for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True))
protos=open(os.path.join(PORT,'protos.h'),encoding='utf-8',errors='replace').read()
ae=os.path.join(PORT,'autoext.h'); lines=open(ae,encoding='utf-8',errors='replace').read().splitlines()
out=[]; drop=0
for l in lines:
    m=re.match(r'extern GhidraExtAny (\w+);', l)
    if m:
        n=m.group(1)
        if re.search(r'\b%s\s*\('%re.escape(n), srcs) or re.search(r'\b%s\s*\('%re.escape(n), protos):
            drop+=1; continue
    out.append(l)
open(ae,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('autoext vars dropped',drop)
# 2) fix malformed .GhidraSub(&(field_X), a, b)
pat=re.compile(r'([A-Za-z_]\w*)\.GhidraSub\(&\((field_0x[0-9a-fA-F]+|pad_0x[0-9a-fA-F]+)\),\s*(\d+),\s*(\d+)\)')
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read()
    def rep(m):
        base=int(re.search(r'0x([0-9a-fA-F]+)',m.group(2)).group(1),16)
        off=base+int(m.group(3))
        return 'GhidraSub(&(%s), %d, %s)'%(m.group(1),off,m.group(4))
    s2,k=pat.subn(rep,s)
    if s2!=s: open(fn,'w',encoding='utf-8',newline='\n').write(s2); n+=k
print('malformed GhidraSub fixed',n)
# 3) member add with declaration check
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
from concurrent.futures import ThreadPoolExecutor
with ThreadPoolExecutor(max_workers=12) as ex:
    out2=list(ex.map(comp,files))
members=set()
for ls in out2:
    for l in ls:
        for rx in (r"'[^']*' \{aka 'struct ([A-Za-z_]\w*)'\} has no member named '([A-Za-z_]\w*)'",
                   r"'struct ([A-Za-z_]\w*)' has no member named '([A-Za-z_]\w*)'"):
            m=re.search(rx,l)
            if m: members.add((m.group(1),m.group(2)))
p=os.path.join(PORT,'types.h'); t=open(p,encoding='utf-8',errors='replace').read()
added=0
for sname,mem in sorted(members):
    pat2=re.compile(r'^(struct\s+%s\s*\{)(.*?)(^\};)'%re.escape(sname), re.M|re.S)
    mm=pat2.search(t)
    if not mm: continue
    if re.search(r'\b%s\s*;'%re.escape(mem), mm.group(2)): continue
    t=t[:mm.end(2)] + '\n    undefined8 %s;'%mem + t[mm.end(2):]
    added+=1
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('members collected',len(members),'added',added)
