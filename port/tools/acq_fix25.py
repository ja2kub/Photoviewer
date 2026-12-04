import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
errs = [l for ls in out for l in ls if 'error:' in l]
names = set()
for l in errs:
    for rx in (r"'([A-Za-z_]\w*)' was not declared in this scope",
               r"'([A-Za-z_]\w*)' has not been declared"):
        m = re.search(rx, l)
        if m: names.add(m.group(1))
print('undeclared', len(names))

sigs = {}
for fn in files:
    for line in open(fn,encoding='utf-8',errors='replace').read().splitlines():
        m = re.match(r'^\s*([A-Za-z_][\w \*&:<>,]*?)\b([A-Za-z_]\w*)\s*\((.*)\)\s*$', line)
        if m and m.group(2) in names and m.group(2) not in sigs:
            sigs[m.group(2)] = line.strip()
print('line sigs', len(sigs))

pp = os.path.join(PORT,'protos.h')
p = open(pp,encoding='utf-8',errors='replace').read()
add = []
for nm, sig in sorted(sigs.items()):
    if re.search(r'\b'+re.escape(nm)+r'\s*\(', p): continue
    add.append(sig + ';')
if add:
    idx = p.rfind('#endif')
    p = p[:idx] + '\n'.join(add) + '\n' + p[idx:]
    open(pp,'w',encoding='utf-8',newline='\n').write(p)
print('protos added', len(add))
for s in add[:8]: print(' ', s[:120])

left = names - set(sigs)
print('still unresolved', len(left), sorted(left)[:10])
