"""Przestawia definicje typow w types_base.h przed pierwsze uzycie (iteracyjnie).

Uzycie: python x64_typeorder.py <katalog_modulu> [--max N]
"""
import os, re, subprocess, sys

GPP = r'C:\msys64\ucrt64\bin\g++.exe'
mod = os.path.abspath(sys.argv[1])
tb = os.path.join(mod, 'types_base.h')
probe = os.path.join(mod, '_probe.cpp')
open(probe, 'w', encoding='utf-8', newline='\n').write('#include "compat.h"\n')
maxn = int(sys.argv[sys.argv.index('--max') + 1]) if '--max' in sys.argv else 400


def parse_blocks(lines):
    blocks = []
    i = 0
    while i < len(lines):
        l = lines[i]
        m = re.match(r'^\s*(struct|union|enum)\s*(\w+)\s*\{', l)
        if m:
            name = m.group(2)
            depth = 0
            j = i
            while j < len(lines):
                depth += lines[j].count('{') - lines[j].count('}')
                if depth <= 0 and j > i:
                    break
                j += 1
            blocks.append((i, j, name))
            i = j + 1
            continue
        m = re.match(r'^\s*typedef\s+(?:struct|union|enum)\s*\w*', l)
        if m and '{' in l:
            depth = 0
            j = i
            while j < len(lines):
                depth += lines[j].count('{') - lines[j].count('}')
                if depth <= 0 and j > i:
                    break
                j += 1
            tail = lines[j] if j < len(lines) else ''
            nm = re.findall(r'\b(\w+)\s*(?:,|;)', tail)
            name = nm[0] if nm else None
            if name:
                blocks.append((i, j, name))
            i = j + 1
            continue
        if l.strip().startswith('typedef') and l.rstrip().endswith(';'):
            nm = re.findall(r'(\w+)\s*;', l)
            if nm:
                blocks.append((i, i, nm[0]))
            i += 1
            continue
        i += 1
    return blocks


def compile_errs():
    r = subprocess.run([GPP, '-fsyntax-only', '-fpermissive', '-w', '-I' + mod, probe],
                       capture_output=True, text=True, errors='ignore')
    return r.stderr


done = 0
for it in range(maxn):
    lines = open(tb, encoding='utf-8', errors='replace').read().splitlines()
    errs = compile_errs()
    target = None
    for e in errs.splitlines():
        m = re.search(r'types_base\.h:(\d+):\d+: error: \'([A-Za-z_]\w*)\' (?:has not been declared|does not name a type)', e)
        if m:
            target = (int(m.group(1)) - 1, m.group(2))
            break
    if not target:
        print('brak bledow typow po', done, 'przestawieniach')
        break
    ln, name = target
    blocks = parse_blocks(lines)
    blk = next((b for b in blocks if b[2] == name), None)
    if blk is None:
        print('nieznany typ', name, 'linia', ln + 1)
        break
    s, e2, _ = blk
    if s < ln:
        print('definicja', name, 'juz przed uzyciem (', s + 1, '<', ln + 1, ') - pomijam')
        break
    block_lines = lines[s:e2 + 1]
    rest = lines[:s] + lines[e2 + 1:]
    insert_at = ln if ln < s else len(rest)
    new = rest[:insert_at] + block_lines + rest[insert_at:]
    open(tb, 'w', encoding='utf-8', newline='\n').write('\n'.join(new) + '\n')
    done += 1
    if done % 10 == 0:
        print('przestawien:', done)
print('razem przestawien:', done, 'bledow:', compile_errs().count('error:'))