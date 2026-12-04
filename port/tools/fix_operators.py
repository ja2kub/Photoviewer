import os, re, glob, shutil, subprocess
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
for f in ('types.h','autotypes.h','protos.h'):
    shutil.copy2(os.path.join(PORT,f), os.path.join(PORT,f+'.bak2'))
# 1) rename operator[] member definitions to free functions
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    t = open(fn, encoding='utf-8', errors='replace').read()
    t2, k = re.subn(r'\b([A-Za-z_]\w*)\s*::\s*operator\[\]\s*\(', r'\1__operator_index(', t)
    t2, k2 = re.subn(r'\b([A-Za-z_]\w*)__operator\[\]\s*\(', r'\1__operator_index(', t2)
    if k or k2: open(fn,'w',encoding='utf-8',newline='\n').write(t2); n+=1
# remove operator[] prototypes
p = os.path.join(PORT,'protos.h')
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
keep = [l for l in lines if 'operator[' not in l]
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
print('renamed files', n)
# 2) add targeted operator[] to structs with missing member
def find_struct(name):
    for fname in ('types.h','autotypes.h'):
        path = os.path.join(PORT, fname)
        if not os.path.exists(path): continue
        lines = open(path, encoding='utf-8', errors='replace').read().splitlines()
        for i,l in enumerate(lines):
            if re.match(r'^\s*(struct|union|typedef struct)\s+' + re.escape(name) + r'\b', l) and '{' in l:
                return path, lines, i
    return None
# get structs from current errors
errs=[]
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    errs.extend(r.stderr.splitlines())
structs = set()
for l in errs:
    m = re.search(r"'operator\[\]' is not a member of '([A-Za-z_]\w*)'", l)
    if m: structs.add(m.group(1))
print('structs needing operator[]:', len(structs))
for S in sorted(structs):
    found = find_struct(S)
    if not found: continue
    path, lines, i = found
    depth=0; j=i
    while j < len(lines):
        depth += lines[j].count('{') - lines[j].count('}')
        j += 1
        if depth <= 0: break
    if any('operator[]' in x for x in lines[i:j]): continue
    lines.insert(j-1, '    GhidraExtAny operator[](int) { return {}; }')
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('done')