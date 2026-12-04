
import os, re, csv, sys

ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT = os.path.join(ROOT, 'port', 'photoBase')
SRC = os.path.join(ROOT, 'decompiled', 'x86', 'PhotoBase')

def sanitize(name):
    s = re.sub(r'[^A-Za-z0-9_]', '_', name)
    s = re.sub(r'_+', '_', s).strip('_')
    if not s or s[0].isdigit():
        s = 'T_' + s
    return s

# type map from types.h (same rules as transform.py)
th = open(os.path.join(PORT, 'types.h'), encoding='utf-8', errors='replace').read()
type_map = {}
for m in re.finditer(r'(?m)^(?:typedef\s+)?(?:struct|union|enum)\s+([^\s{;]+)', th):
    n = m.group(1)
    if not re.fullmatch(r'[A-Za-z_]\w*', n):
        type_map[n] = sanitize(n)

def fix_types(txt):
    for k in sorted(type_map, key=len, reverse=True):
        txt = txt.replace(k, type_map[k])
    return txt

funcs = []
with open(os.path.join(SRC, 'functions.tsv'), encoding='utf-8') as f:
    for row in csv.DictReader(f, delimiter='\t'):
        ns, name, sig = row['namespace'], row['name'], row['signature']
        q = (ns + '::' + name) if (ns and not ns.startswith('_')) else name
        flat = sanitize(q)
        s = fix_types(sig)
        # flatten qualified function name in the signature (the token before the first '(')
        m = re.match(r'^(.*?)\b([A-Za-z_]\w*(?:::[A-Za-z_]\w*)*)\s*\((.*)\)\s*$', s)
        if not m:
            funcs.append((flat, s, False)); continue
        ret, fname, params = m.group(1), m.group(2), m.group(3)
        fname_flat = sanitize(fname)
        s2 = ret + fname_flat + '(' + params + ')'
        funcs.append((flat, s2, True))

seen = set()
protos = []
for flat, s, ok in funcs:
    key = re.sub(r'\s+', ' ', s)
    if key in seen:
        continue
    seen.add(key)
    if not ok:
        continue
    protos.append(s + ';')

open(os.path.join(PORT, 'protos.h'), 'w', encoding='utf-8', newline='\n').write(
    '#ifndef PORT_PROTOS_H\n#define PORT_PROTOS_H\n' + '\n'.join(protos) + '\n#endif\n')
print('protos:', len(protos))

# globals
gl = []
defs = []
with open(os.path.join(SRC, 'globals.tsv'), encoding='utf-8') as f:
    for line in f:
        parts = line.rstrip('\n').split('\t')
        if len(parts) < 3 or parts[0] == 'address':
            continue
        name = parts[1]
        typ = parts[2] or 'undefined4'
        if not re.fullmatch(r'[A-Za-z_]\w*', name):
            continue
        typ = fix_types(typ)
        gl.append(f'extern {typ} {name};')
        defs.append(f'{typ} {name};')
open(os.path.join(PORT, 'globals.h'), 'w', encoding='utf-8', newline='\n').write(
    '#ifndef PORT_GLOBALS_H\n#define PORT_GLOBALS_H\n' + '\n'.join(gl) + '\n#endif\n')
open(os.path.join(PORT, 'globals.cpp'), 'w', encoding='utf-8', newline='\n').write(
    '#include "compat.h"\n' + '\n'.join(defs) + '\n')
print('globals:', len(gl))

# compat.h: add includes before #endif
cp = os.path.join(PORT, 'compat.h')
c = open(cp, encoding='utf-8').read()
if 'protos.h' not in c:
    c = c.replace('#include "types.h"', '#include "types.h"\n#include "globals.h"\n#include "protos.h"\n#include "ext.h"')
    open(cp, 'w', encoding='utf-8', newline='\n').write(c)
open(os.path.join(PORT, 'ext.h'), 'w', encoding='utf-8', newline='\n').write(
    '#ifndef PORT_EXT_H\n#define PORT_EXT_H\n// External functions (WinAPI / other modules) get declarations here during the port.\n#endif\n')
print('done')
