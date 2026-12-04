import os, re, subprocess
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
probe=os.path.join(PORT,'typeprobe.cpp')
r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,probe],capture_output=True,text=True,errors='ignore')
errs=r.stderr.splitlines()
targets=[]
for l in errs:
    m=re.search(r'types\.h:(\d+):\d+: error: redeclaration of .*?::(\w+)', l)
    if m: targets.append((int(m.group(1)), m.group(2)))
print('dups', len(targets))
tp=os.path.join(PORT,'types.h')
lines=open(tp,encoding='utf-8',errors='replace').read().splitlines()
for ln, field in sorted(set(targets), reverse=True):
    idx=ln-1
    if 0<=idx<len(lines) and field in lines[idx]:
        lines[idx]=re.sub(r'\b'+re.escape(field)+r'\b', 'dup_'+field+'_'+str(ln), lines[idx], count=1)
open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('renamed')