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
print('errors', len(errs), 'undeclared', len(names))

def clean_sig(block):
    block = re.sub(r'/\*.*?\*/', ' ', block, flags=re.S)
    block = '\n'.join(x for x in block.splitlines() if not x.strip().startswith('//'))
    return re.sub(r'\s+', ' ', block).strip()

defined = {}
for fn in files:
    txt = open(fn,encoding='utf-8',errors='replace').read()
    parts = re.split(r'// =+\r?\n// .+?\r?\n// (?:Address|Mangled):[^\r\n]*\r?\n// =+\r?\n', txt)
    for part in parts[1:]:
        idx = part.find('{')
        if idx < 0: continue
        sig = clean_sig(part[:idx])
        m = re.search(r'([A-Za-z_]\w*)\s*\((.*)\)\s*$', sig, re.S)
        if not m: continue
        nm = m.group(1)
        if nm in names and nm not in defined:
            defined[nm] = sig

print('resolved sigs', len(defined), 'unresolved', len(names-set(defined)))
pp = os.path.join(PORT,'protos.h')
p = open(pp,encoding='utf-8',errors='replace').read()
idx = p.rfind('#endif')
add = []
for nm in sorted(defined):
    sig = defined[nm]
    if re.search(r'\b'+re.escape(nm)+r'\s*\(', p): continue
    add.append(sig + ';')
if add:
    p = p[:idx] + '\n'.join(add) + '\n' + p[idx:]
    open(pp,'w',encoding='utf-8',newline='\n').write(p)
print('protos added', len(add))
for s in add[:5]: print(' ', s[:110])
