import re, subprocess, os
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
TH = os.path.join(PORT, 'types.h')
CP = os.path.join(PORT, 'compat.h')
# ensure pointer32 before types.h
c = open(CP, encoding='utf-8').read()
if 'typedef unsigned int pointer32;' not in c:
    c = c.replace('typedef uint32_t pointer32;', 'typedef unsigned int pointer32;')
    c = c.replace('struct GhidraExtAny {', 'typedef pointer32 ImageBaseOffset32;\nstruct GhidraExtAny {')
    open(CP, 'w', encoding='utf-8', newline='\n').write(c)
def probe():
    r = subprocess.run([GPP, '-fsyntax-only', '-fpermissive', '-w', '-I' + PORT, os.path.join(PORT, 'winprobe.cpp')], capture_output=True, text=True, errors='ignore')
    return r.stderr
def remove_struct(lines, idx):
    depth = 0; i = idx
    while i < len(lines):
        depth += lines[i].count('{') - lines[i].count('}')
        i += 1
        if depth <= 0: break
    del lines[idx:i]
for rnd in range(20):
    err = probe()
    lines = open(TH, encoding='utf-8', errors='replace').read().splitlines()
    removed = 0
    # struct X after typedef-name
    for m in re.finditer(r'types\.h:(\d+):\d+: error: using typedef-name', err):
        ln = int(m.group(1)) - 1; removed += 1
    # numeric constant errors inside enums
    nums = sorted(set(int(m.group(1)) for m in re.finditer(r'types\.h:(\d+):\d+: error: expected (?:identifier|unqualified-id|\}) before numeric constant', err)), reverse=True)
    structs = sorted(set(int(m.group(1)) for m in re.finditer(r'types\.h:(\d+):\d+: error: using typedef-name', err)), reverse=True)
    for ln in structs:
        idx = ln - 1
        if idx < len(lines) and re.search(r'^\s*(struct|union|enum)\b', lines[idx]):
            remove_struct(lines, idx)
    for ln in nums:
        idx = ln - 1
        if idx < len(lines): del lines[idx]
    if not (structs or nums):
        print('round', rnd, 'done; errors', err.count('error:')); break
    open(TH, 'w', encoding='utf-8', newline='\n').write('\n'.join(lines) + '\n')
    print('round', rnd, 'removed structs', len(structs), 'lines', len(nums), 'errors now', err.count('error:'))
err = probe()
print('FINAL errors:', err.count('error:'))
print('\n'.join([l for l in err.splitlines() if 'error:' in l][:8]))