import os, re, subprocess
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
# remove helper stubs
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
ls = [l for l in ls if not re.search(r'\b(__empty_global_delete|operator_delete)\s*\(', l)]
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
tp = os.path.join(PORT,'types.h')
probe = os.path.join(PORT,'typeprobe.cpp')
def errs():
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,probe], capture_output=True, text=True, errors='ignore')
    return r.stderr.splitlines()
def container(lines, idx):
    for i in range(idx-1, -1, -1):
        s=lines[i]
        if s and not s[0].isspace() and s.rstrip().endswith('{'): return i
    return max(0, idx-1)
for rnd in range(4):
    es = errs(); lines = open(tp, encoding='utf-8', errors='replace').read().splitlines()
    moved=0
    for l in es:
        m = re.search(r'types\.h:(\d+):\d+: error: ' + chr(39) + r'([A-Za-z_]\w*)' + chr(39) + r" (?:has not been declared|does not name a type)", l)
        if not m: continue
        L=int(m.group(1)); T=m.group(2)
        for i in range(L, len(lines)):
            if re.match(r'^typedef\s+.*\b' + re.escape(T) + r'\s*;\s*$', lines[i]):
                decl = lines.pop(i)
                pos = container(lines, L-1)
                lines.insert(pos, decl); moved += 1
                break
    if moved==0: print('round',rnd,'none'); break
    open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
    print('round',rnd,'moved',moved)
print('done')