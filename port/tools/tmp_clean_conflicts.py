import os, re, subprocess, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def compile_all():
    errs = []
    for fn in files:
        r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
        errs.extend(r.stderr.splitlines())
    return errs
for rnd in range(6):
    errs = compile_all()
    total = sum(1 for l in errs if 'error:' in l)
    rm_ext = set(); rm_types = set(); rm_protos = set()
    for l in errs:
        m = re.search(r'autoext\.h:(\d+):\d+: error: .*(?:redeclared|conflicting|redefinition)', l)
        if m: rm_ext.add(int(m.group(1)))
        m = re.search(r'autotypes\.h:(\d+):\d+: error: .*(?:redeclared|conflicting|redefinition)', l)
        if m: rm_types.add(int(m.group(1)))
        m = re.search(r"no declaration matches '([^']+)'", l)
        if m: rm_protos.add(m.group(1))
    if not (rm_ext or rm_types or rm_protos):
        print('round',rnd,'stable, errors',total); break
    for fname, rem in (('autoext.h',rm_ext),('autotypes.h',rm_types)):
        p = os.path.join(PORT,fname)
        lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
        for ln in sorted(rem, reverse=True):
            idx = ln-1
            if 0 <= idx < len(lines): del lines[idx]
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
    p = os.path.join(PORT,'protos.h')
    lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    keep = []
    for l in lines:
        hit = False
        for name in rm_protos:
            if re.search(r'\b' + re.escape(name.split('(')[0].strip()) + r'\s*\(', l):
                hit = True; break
        if not hit: keep.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
    print('round',rnd,'errors',total,'rm ext',len(rm_ext),'types',len(rm_types),'protos',len(rm_protos))
errs = compile_all()
print('FINAL errors', sum(1 for l in errs if 'error:' in l))
print('\n'.join([l for l in errs if 'error:' in l][:10]))
