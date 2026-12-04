import os, re, shutil, subprocess, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
for f in ('types.h','autotypes.h'):
    shutil.copy2(os.path.join(PORT,f), os.path.join(PORT,f+'.bak'))
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def compile_all():
    out=[]
    for fn in files:
        r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
        out.extend(r.stderr.splitlines())
    return out
def find_struct(name):
    for fname in ('types.h','autotypes.h'):
        path = os.path.join(PORT, fname)
        if not os.path.exists(path): continue
        lines = open(path, encoding='utf-8', errors='replace').read().splitlines()
        for i,l in enumerate(lines):
            if re.match(r'^\s*(struct|union|typedef struct)\s+' + re.escape(name) + r'\b', l) and '{' in l:
                return path, lines, i
    return None
def add_member(S, M, kind):
    found = find_struct(S)
    if not found: return False
    path, lines, i = found
    depth=0; j=i
    while j < len(lines):
        depth += lines[j].count('{') - lines[j].count('}')
        j += 1
        if depth <= 0: break
    body = '\n'.join(lines[i:j])
    if re.search(r'\b' + re.escape(M) + r'\b', body): return False
    if kind == 'static':
        line = '    static inline GhidraExtAny ' + M + ';'
    elif M.startswith('~') or M == 'operator=':
        return False
    elif M.startswith('operator'):
        line = '    template <typename... A> GhidraExtAny ' + M + '(A... a) const { return {}; }'
    else:
        line = '    template <typename... A> GhidraExtAny ' + M + '(A... a) const { return {}; }'
    lines.insert(j-1, line)
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
    return True
for rnd in range(3):
    errs = compile_all()
    total = sum(1 for l in errs if 'error:' in l)
    pairs=set()
    for idx,l in enumerate(errs):
        if 'error:' not in l: continue
        m = re.search(r"'([A-Za-z_]\w*)' is not a member of '([A-Za-z_]\w*)'", l)
        if not m: m = re.search(r"'([A-Za-z_]\w*)' \{aka '[^']*'\} has no member named '([A-Za-z_]\w*)'", l)
        if not m: continue
        S, M = (m.group(2), m.group(1)) if 'is not a member' in l else (m.group(1), m.group(2))
        src=''
        for k in range(idx+1, min(idx+3, len(errs))):
            if '|' in errs[k]: src = errs[k]; break
        kind = 'static' if ('::' + M) in src else 'method'
        pairs.add((S,M,kind))
    added=0
    for S,M,k in sorted(pairs):
        if add_member(S,M,k): added += 1
    print('round',rnd,'errors',total,'pairs',len(pairs),'added',added)
    if added == 0: break
errs = compile_all()
print('FINAL errors', sum(1 for l in errs if 'error:' in l))