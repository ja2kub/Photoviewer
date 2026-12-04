import os, re, glob, subprocess
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def compile_all():
    out=[]
    for fn in files:
        r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
        out.extend(r.stderr.splitlines())
    return out
errs = compile_all()
calls=set()
for i,l in enumerate(errs):
    if 'void value not ignored' not in l: continue
    src=''
    for j in range(i+1, min(i+3,len(errs))):
        if '|' in errs[j]: src=errs[j]; break
    for m in re.finditer(r'\b([A-Za-z_]\w*)\s*\(', src): calls.add(m.group(1))
print('calls:', sorted(calls))
for f in ('protos.h','autoext.h'):
    p = os.path.join(PORT,f)
    lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    out=[]; ch=0
    for l in lines:
        m = re.search(r'\b([A-Za-z_]\w*)\s*\(', l)
        if m and m.group(1) in calls: out.append('GhidraExtAny %s(...);' % m.group(1)); ch += 1; continue
        out.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
    print(f, ch)
# swi returns pointer
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
c = c.replace('void swi(int);', 'void *swi(int);')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
