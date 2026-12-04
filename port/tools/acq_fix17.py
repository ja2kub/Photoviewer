
import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
# normalize same-line struct closings in headers
for h in ('types.h','autotypes.h','ext.h','globals.h','protos.h','autoext.h'):
    p=os.path.join(PORT,h); s=open(p,encoding='utf-8',errors='replace').read()
    s2=s.replace(';};',';\n};')
    if s2!=s: open(p,'w',encoding='utf-8',newline='\n').write(s2); print('normalized',h)
# collect errors
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
members=set()
for ls in out:
    for l in ls:
        for rx in (r"'[^']*' \{aka 'struct ([A-Za-z_]\w*)'\} has no member named '([A-Za-z_]\w*)'",
                   r"'struct ([A-Za-z_]\w*)' has no member named '([A-Za-z_]\w*)'"):
            m=re.search(rx,l)
            if m: members.add((m.group(1),m.group(2)))
print('members',len(members))
headers={h:open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read() for h in ('types.h','autotypes.h','ext.h','globals.h','protos.h','autoext.h')}
added=0
for sname,mem in sorted(members):
    for h in list(headers):
        m=re.search(r'^(struct\s+%s\s*\{)(.*?)(^\};)'%re.escape(sname), headers[h], re.M|re.S)
        if not m: continue
        if re.search(r'\b%s\s*[;\[]'%re.escape(mem), m.group(2)): break
        decl='undefined1 %s[8];'%mem if mem.startswith('pad_0x') else 'undefined8 %s;'%mem
        headers[h]=headers[h][:m.end(2)]+'\n    '+decl+headers[h][m.end(2):]
        added+=1; break
for h,s in headers.items():
    open(os.path.join(PORT,h),'w',encoding='utf-8',newline='\n').write(s)
print('added',added)
