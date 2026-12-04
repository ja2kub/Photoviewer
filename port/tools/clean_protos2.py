import os, re, subprocess, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def errs():
    out=[]
    for fn in files:
        r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
        out.extend(r.stderr.splitlines())
    return out
e = errs()
names = set()
for l in e:
    m = re.search(r"no declaration matches '(.+?)'", l)
    if m:
        sig = m.group(1)
        pre = sig.split('(')[0]
        toks = re.findall(r'[A-Za-z_]\w*', pre)
        if toks: names.add(toks[-1])
    m = re.search(r"ambiguating new declaration of '(.+?)'", l)
    if m:
        pre = m.group(1).split('(')[0]
        toks = re.findall(r'[A-Za-z_]\w*', pre)
        if toks: names.add(toks[-1])
print('names to remove from protos:', len(names), sorted(names)[:15])
p = os.path.join(PORT,'protos.h')
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
keep=[]
removed=0
for l in lines:
    hit=False
    for n in names:
        if re.search(r'\b' + re.escape(n) + r'\s*\(', l):
            hit=True; break
    if hit: removed += 1
    else: keep.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
print('removed', removed)