import os, re, subprocess
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
tp = os.path.join(PORT,'types.h')
probe = os.path.join(PORT,'typeprobe.cpp')
def probe_errs():
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,probe], capture_output=True, text=True, errors='ignore')
    return r.stderr.splitlines()
for rnd in range(6):
    errs = probe_errs()
    missing=set()
    for l in errs:
        m = re.search(r'types\.h:(\d+):\d+: error: ' + chr(39) + r'([A-Za-z_]\w*)' + chr(39) + r' does not name a type', l)
        if m and int(m.group(1)) < 150: missing.add(m.group(2))
    if not missing: print('round',rnd,'none'); break
    t = open(tp, encoding='utf-8', errors='replace').read()
    lines = t.splitlines()
    added=0
    for T in sorted(missing):
        pat = re.compile(r'^typedef\s+.*\b' + re.escape(T) + r'\s*;\s*$')
        src = [l for l in lines if pat.match(l)]
        if not src: continue
        decl = src[0]
        if decl in lines[:150]: continue
        idx = next((i for i,l in enumerate(lines) if l.startswith('typedef unsigned long long') and 'GUID' in l), 0)
        lines.insert(idx+1, decl); added += 1
    if added==0: print('round',rnd,'no source typedefs'); break
    open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
    print('round',rnd,'added',added)
print('done')