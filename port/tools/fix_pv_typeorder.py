import os, re, subprocess
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
probe = os.path.join(PORT,'typeprobe.cpp')
open(probe,'w',encoding='utf-8',newline='\n').write('#include "compat.h"\nint typeprobe;\n')
tp = os.path.join(PORT,'types.h')
def compile_probe():
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,probe], capture_output=True, text=True, errors='ignore')
    return r.stderr.splitlines()
def find_block(lines, tag):
    for i,l in enumerate(lines):
        if re.match(r'^\s*(?:typedef\s+)?(?:struct|union|enum)\s+' + re.escape(tag) + r'\s*\{', l):
            depth=0; j=i
            while j < len(lines):
                depth += lines[j].count('{') - lines[j].count('}')
                j += 1
                if depth <= 0: break
            return i,j
    return None
def container_start(lines, line_idx):
    for i in range(line_idx-1, -1, -1):
        s = lines[i]
        if s and not s[0].isspace() and s.rstrip().endswith('{'):
            return i
    return max(0, line_idx-1)
for rnd in range(6):
    errs = compile_probe()
    moves=0
    lines = open(tp, encoding='utf-8', errors='replace').read().splitlines()
    targets=[]
    for l in errs:
        m = re.search(r'types\.h:(\d+):\d+: error: (?:field .*? has incomplete type|.*?) .*?' + chr(39) + r'([A-Za-z_]\w*)' + chr(39), l)
        if not m: continue
        ln=int(m.group(1)); T=m.group(2)
        targets.append((ln,T))
    done=set()
    for ln,T in sorted(set(targets), reverse=True):
        if T in done: continue
        cands=[T, T.lstrip('_'), '_'+T.lstrip('_'), 'tag'+T.lstrip('_')]
        for tag in cands:
            b=find_block(lines, tag)
            if b and b[0] > ln-1:
                i,j=b; block=lines[i:j]; del lines[i:j]
                newln = ln-1 if j > ln-1 else ln
                pos = container_start(lines, min(newln, len(lines)-1))
                lines[pos:pos]=block; moves+=1; done.add(T)
                break
    if moves==0:
        print('round',rnd,'no moves'); break
    open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
    print('round',rnd,'moves',moves)
print('done')