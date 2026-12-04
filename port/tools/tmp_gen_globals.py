
import os, re, csv

PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
SRC = r'C:\Users\User\Documents\windowsphotoviewerdecompile\decompiled\x86\imagingDevices'

def norm_type(t):
    t = t.strip()
    t = re.sub(r'\s*\*\s*(32|64)\b', ' *', t)
    t = re.sub(r'^(class|struct|union|enum)\s+', '', t)
    if chr(96) in t or '[' in t or '(' in t or '::' in t:
        return 'undefined4', None
    if t in ('pointer', 'pointer32'):
        return 'void *', None
    if t == 'TerminatedCString':
        return 'char', 'string'
    m = re.match(r'^(.*?)\[(\d+)\]$', t)
    if m:
        return m.group(1).strip(), m.group(2)
    return t, None

gl = []
defs = []
with open(os.path.join(SRC, 'globals.tsv'), encoding='utf-8') as f:
    for line in f:
        parts = line.rstrip('\n').split('\t')
        if len(parts) < 3 or parts[0] == 'address':
            continue
        name = parts[1]
        if not re.fullmatch(r'[A-Za-z_]\w*', name):
            continue
        typ, arr = norm_type(parts[2] or 'undefined4')
        if arr == 'string':
            gl.append(f'extern char {name}[];'); defs.append(f'char {name}[1] = {{0}};')
        elif arr is not None:
            gl.append(f'extern {typ} {name}[{arr}];'); defs.append(f'{typ} {name}[{arr}];')
        else:
            gl.append(f'extern {typ} {name};'); defs.append(f'{typ} {name};')
open(os.path.join(PORT, 'globals.h'), 'w', encoding='utf-8', newline='\n').write(
    '#ifndef PORT_GLOBALS_H\n#define PORT_GLOBALS_H\n' + '\n'.join(gl) + '\n#endif\n')
open(os.path.join(PORT, 'globals.cpp'), 'w', encoding='utf-8', newline='\n').write(
    '#include "compat.h"\n' + '\n'.join(defs) + '\n')
print('globals:', len(gl))

