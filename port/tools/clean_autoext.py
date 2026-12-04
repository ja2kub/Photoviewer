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
names=set()
for l in errs():
    for pat in (r"no declaration matches '(.+?)'", r"ambiguating new declaration of '(.+?)'"):
        m = re.search(pat, l)
        if m:
            pre = m.group(1).split('(')[0]
            toks = re.findall(r'[A-Za-z_]\w*', pre)
            if toks: names.add(toks[-1])
p = os.path.join(PORT,'autoext.h')
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
keep=[]; removed=0
for l in lines:
    hit = any(re.search(r'\b' + re.escape(n) + r'\s*\(', l) or re.search(r'extern GhidraExtAny ' + re.escape(n) + r';', l) for n in names)
    if hit: removed += 1
    else: keep.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
print('names', len(names), 'removed from autoext', removed)