import re, subprocess, os
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
TH = os.path.join(PORT, 'types.h')
def compile_probe():
    r = subprocess.run([GPP, '-fsyntax-only', '-fpermissive', '-w', '-I' + PORT, os.path.join(PORT, 'winprobe.cpp')], capture_output=True, text=True, errors='ignore')
    return r.stderr
def remove_span(lines, start_idx):
    # remove a struct/union definition starting at line start_idx (0-based), matching braces
    depth = 0; i = start_idx
    while i < len(lines):
        depth += lines[i].count('{') - lines[i].count('}')
        i += 1
        if depth <= 0: break
    del lines[start_idx:i]
for rnd in range(12):
    err = compile_probe()
    lines = open(TH, encoding='utf-8', errors='replace').read().splitlines()
    actions = 0
    # collect line numbers (types.h) for redefinitions/conflicts
    targets = []
    for m in re.finditer(r'types\.h:(\d+):\d+: error: (redefinition of|conflicting declaration)', err):
        targets.append(int(m.group(1)))
    targets = sorted(set(targets), reverse=True)
    for ln in targets:
        idx = ln - 1
        if idx >= len(lines): continue
        line = lines[idx]
        if re.search(r'^\s*(struct|union|enum)\b', line) and '{' in line:
            remove_span(lines, idx); actions += 1
        else:
            # remove the typedef/declaration (possibly multi-line array)
            del lines[idx]; actions += 1
    if actions == 0:
        print('round', rnd, 'no more removals; errors left:', err.count('error:'))
        break
    open(TH, 'w', encoding='utf-8', newline='\n').write('\n'.join(lines) + '\n')
    print('round', rnd, 'removed', actions, 'errors now', err.count('error:'))
print('--- remaining errors ---')
err = compile_probe()
print('error count:', err.count('error:'))
print('\n'.join([l for l in err.splitlines() if 'error:' in l][:12]))