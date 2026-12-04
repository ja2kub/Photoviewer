import os, re, subprocess
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
tp = os.path.join(PORT,'types.h')
for it in range(6):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,os.path.join(PORT,'globals.cpp')],capture_output=True,text=True,errors='ignore')
    errs = [l for l in r.stderr.splitlines() if 'error:' in l]
    print('iter', it, 'errors', len(errs))
    if not errs: break
    types = set()
    for l in errs:
        m = re.search(r"aggregate '(\w+) [^']*' has incomplete type", l)
        if m: types.add(m.group(1))
        m = re.search(r"'(\w+)' does not name a type", l)
        if m: types.add(m.group(1))
    if not types:
        for l in errs[:6]: print('  ', l[-150:])
        break
    t = open(tp,encoding='utf-8',errors='replace').read()
    add = []
    for T in sorted(types):
        if re.search(r'struct ' + re.escape(T) + r' \{[^}]*\}', t): continue
        if re.search(r'typedef[^;]*\b' + re.escape(T) + r'\s*;', t):
            # forward typedef exists: complete it
            add.append('struct %s { };' % T)
        else:
            add.append('typedef struct %s { } %s;' % (T, T))
    if add:
        idx = t.find('#endif')
        if idx < 0: t = t.rstrip('\n') + '\n' + '\n'.join(add) + '\n'
        else: t = t[:idx] + '\n'.join(add) + '\n' + t[idx:]
        open(tp,'w',encoding='utf-8',newline='\n').write(t)
        print('  added', add)
