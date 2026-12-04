import os, re, subprocess
ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT = os.path.join(ROOT,'port','photoBase')
BUILD = os.path.join(ROOT,'port','build')
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
libs = ['-lole32','-loleaut32','-luuid','-lkernel32','-luser32','-ladvapi32','-lgdi32','-lshlwapi','-lcomctl32','-ld3d9','-lgdiplus','-lwindowscodecs','-lm']
objs = [os.path.join(BUILD,'obj',f) for f in os.listdir(os.path.join(BUILD,'obj')) if f.endswith('.o')]
stub_path = os.path.join(PORT,'stubs.cpp')
def link():
    cmd = [GPP,'-shared','-o',os.path.join(BUILD,'PhotoBase.dll')] + objs + libs
    r = subprocess.run(cmd, capture_output=True, text=True, errors='ignore')
    return r.stderr
def addsyms(err):
    names=set()
    for m in re.finditer(r"undefined reference to `([^']+)'", err):
        raw = m.group(1)
        if raw.startswith('__imp_'): continue
        if '(' in raw: names.add(('func', raw.split('(')[0]))
        else: names.add(('data', raw))
    return names
for rnd in range(6):
    err = link()
    if os.path.exists(os.path.join(BUILD,'PhotoBase.dll')):
        print('LINK OK round', rnd); break
    syms = addsyms(err)
    print('round', rnd, 'undefined', len(syms))
    if not syms: print(err[-1000:]); break
    src = open(stub_path, encoding='utf-8').read().splitlines()
    existing = set(re.findall(r'GhidraExtAny (\w+)\(', '\n'.join(src))) | set(re.findall(r'GhidraExtAny (\w+);', '\n'.join(src)))
    for kind, name in sorted(syms):
        if name in existing: continue
        if kind == 'func': src.append('GhidraExtAny %s(...) { return {}; }' % name)
        else: src.append('GhidraExtAny %s;' % name)
    open(stub_path,'w',encoding='utf-8',newline='\n').write('\n'.join(src)+'\n')
    subprocess.run([GPP,'-c','-O0','-fpermissive','-w','-I'+PORT,stub_path,'-o',os.path.join(BUILD,'obj','stubs.o')], capture_output=True, text=True)
print('dll exists:', os.path.exists(os.path.join(BUILD,'PhotoBase.dll')))