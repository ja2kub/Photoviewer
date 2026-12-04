import os, re, subprocess, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def compile_all():
    errs=[]
    for fn in files:
        r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
        errs.extend(r.stderr.splitlines())
    return errs
def find_struct(name):
    for fname in ('types.h','autotypes.h'):
        path = os.path.join(PORT, fname)
        if not os.path.exists(path): continue
        lines = open(path, encoding='utf-8', errors='replace').read().splitlines()
        for i,l in enumerate(lines):
            if re.match(r'^\s*(struct|union|typedef struct)\s+' + re.escape(name) + r'\b', l) and '{' in l:
                return path, lines, i
    return None
for rnd in range(3):
    errs = compile_all()
    total = sum(1 for l in errs if 'error:' in l)
    pairs = set()
    for l in errs:
        m = re.search(r"'([A-Za-z_]\w*)' is not a member of '([A-Za-z_]\w*)'", l)
        if m: pairs.add((m.group(2), m.group(1)))
        m = re.search(r"'([A-Za-z_]\w*)' \{aka '[^']*'\} has no member named '([A-Za-z_]\w*)'", l)
        if m: pairs.add((m.group(1), m.group(2)))
    added = 0
    for struct, field in sorted(pairs):
        found = find_struct(struct)
        if not found: continue
        path, lines, i = found
        depth = 0; j = i
        while j < len(lines):
            depth += lines[j].count('{') - lines[j].count('}')
            j += 1
            if depth <= 0: break
        # j-1 is the line with closing '};'
        if j-1 >= len(lines): continue
        if any(re.search(r'\b' + re.escape(field) + r';', x) for x in lines[i:j]): continue
        lines.insert(j-1, '    GhidraExtAny ' + field + ';')
        open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
        added += 1
    print('round', rnd, 'errors', total, 'members added', added)
    if added == 0: break
errs = compile_all()
print('FINAL errors', sum(1 for l in errs if 'error:' in l))