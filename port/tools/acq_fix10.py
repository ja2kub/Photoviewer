
import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
# 1) RPCOLEMESSAGE forward typedef
at=os.path.join(PORT,'autotypes.h'); a=open(at,encoding='utf-8',errors='replace').read()
if 'tagRPCOLEMESSAGE' not in a:
    a=a.replace('#endif','typedef struct tagRPCOLEMESSAGE RPCOLEMESSAGE;\n#endif')
    open(at,'w',encoding='utf-8',newline='\n').write(a)
print('RPCOLEMESSAGE added')
# 2) security cookie macro
cp=os.path.join(PORT,'compat.h'); c=open(cp,encoding='utf-8').read()
if '__security_check_cookie' not in c:
    c=c.replace('#endif','#define __security_check_cookie(x) GhidraSecurityCheck((unsigned long long)(x))\n#endif')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('security macro added')
# 3) collect members and add
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
members=set()
for ls in out:
    for l in ls:
        m=re.search(r"'[^']*' \{aka 'struct ([A-Za-z_]\w*)'\} has no member named '([A-Za-z_]\w*)'", l)
        if m: members.add((m.group(1),m.group(2)))
        m=re.search(r"'struct ([A-Za-z_]\w*)' has no member named '([A-Za-z_]\w*)'", l)
        if m: members.add((m.group(1),m.group(2)))
p=os.path.join(PORT,'types.h'); t=open(p,encoding='utf-8',errors='replace').read()
added=0
for sname,mem in sorted(members):
    pat=re.compile(r'^(struct\s+%s\s*\{)(.*?)(^\};)'%re.escape(sname), re.M|re.S)
    mm=pat.search(t)
    if not mm: continue
    if re.search(r'\b%s\b'%re.escape(mem), mm.group(2)): continue
    t=t[:mm.end(2)] + '\n    undefined8 %s;'%mem + t[mm.end(2):]
    added+=1
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('members collected',len(members),'added',added)
