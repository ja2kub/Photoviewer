"""Przestawia bloki typow w types_base.h przed pierwsze uzycie (iteracyjnie).

W przeciwienstwie do x64_typeorder.py: poprawnie parsuje bloki jednolinijkowe,
przenosi definicje przed caly blok uzywajacy typu, deduplikuje definicje.

Uzycie: python x64_typeorder2.py <katalog_modulu> [--max N] [--dedupe-only]
"""
import os, re, subprocess, sys

GPP = r'C:\msys64\ucrt64\bin\g++.exe'
mod = os.path.abspath(sys.argv[1])
tb = os.path.join(mod, 'types_base.h')
probe = os.path.join(mod, '_probe.cpp')
open(probe, 'w', encoding='utf-8', newline='\n').write('#include "compat.h"\n')
maxn = int(sys.argv[sys.argv.index('--max') + 1]) if '--max' in sys.argv else 500
dedupe_only = '--dedupe-only' in sys.argv


def read():
    return open(tb, encoding='utf-8', errors='replace').read().splitlines()


def parse_blocks(lines):
    """Zwraca liste (start, end, kind, names) - kind: def/typedef/fwd."""
    blocks = []
    i, n = 0, len(lines)
    while i < n:
        l = lines[i]
        st = l.strip()
        if not st or st.startswith(('/*', '*', '//')):
            i += 1
            continue
        m = re.match(r'^\s*(?:typedef\s+)?(struct|union|enum)\s*(\w*)\s*\{', l)
        if m:
            depth = 0
            j = i
            while j < n:
                depth += lines[j].count('{') - lines[j].count('}')
                if depth <= 0:
                    break
                j += 1
            end = j
            # aliasy po zamknieciu (do ';')
            k = end
            while k < n and ';' not in lines[k]:
                k += 1
            tail = '\n'.join(lines[end:k + 1]) if k < n else ''
            tail = tail.split('}', 1)[1] if '}' in tail else tail
            names = []
            if re.match(r'^\s*typedef\b', l):
                for nm in re.findall(r'\b([A-Za-z_]\w*)\b', tail.replace(',', ' ')):
                    if nm not in names:
                        names.append(nm)
            tag = m.group(2)
            if tag and tag not in names:
                names.insert(0, tag)
            blocks.append((i, end, 'def', tuple(names)))
            i = end + 1
            continue
        if re.match(r'^\s*typedef\b', l):
            depth = 0
            j = i
            while j < n:
                depth += lines[j].count('{') - lines[j].count('}')
                if depth <= 0 and lines[j].rstrip().endswith(';'):
                    break
                j += 1
            text = ' '.join(lines[i:j + 1])
            fp = re.search(r'\(\s*[^)]*\*\s*(\w+)\s*\)', text)
            if fp:
                names = [fp.group(1)]
            else:
                tail = text[text.rfind('}') + 1:] if '}' in text else text
                names = re.findall(r'([A-Za-z_]\w*)\s*(?=[,;])', tail) or re.findall(r'([A-Za-z_]\w*)\s*;', text)
                names = names[-1:] if names else []
            blocks.append((i, j, 'typedef', tuple(dict.fromkeys(names))))
            i = j + 1
            continue
        m = re.match(r'^\s*(struct|union|enum)\s+(\w+)\s*;', l)
        if m:
            blocks.append((i, i, 'fwd', (m.group(2),)))
            i += 1
            continue
        i += 1
    return blocks


def compile_errs():
    r = subprocess.run([GPP, '-fsyntax-only', '-fpermissive', '-w', '-I' + mod, probe],
                       capture_output=True, text=True, errors='ignore')
    return r.stderr


PATTERNS = [
    (r"types_base\.h:(\d+):\d+: error: use of enum '(\w+)' without previous declaration", 2),
    (r"types_base\.h:(\d+):\d+: error: '(\w+)' has not been declared", 2),
    (r"types_base\.h:(\d+):\d+: error: '(\w+)' does not name a type", 2),
    (r"types_base\.h:(\d+):\d+: error: unknown type name '(\w+)'", 2),
    (r"types_base\.h:(\d+):\d+: error: field '(\w+)' has incomplete type '(\w+)'", 3),
    (r"types_base\.h:(\d+):\d+: error: '(\w+)' was not declared in this scope", 2),
]


def first_error(errs, blocks):
    for e in errs.splitlines():
        for pat, grp in PATTERNS:
            m = re.search(pat, e)
            if m:
                ln = int(m.group(1)) - 1
                name = m.group(grp)
                aka = re.search(r"\{aka '(\w+)'\}", e)
                return ln, name, (aka.group(1) if aka else None)
    return None


# --- dedupe definicji (ten sam tag definiowany wielokrotnie) ---
lines = read()
blocks = parse_blocks(lines)
seen = {}
dups = []
for s, e, kind, names in blocks:
    if kind != 'def':
        continue
    tag = names[0] if names else None
    if not tag:
        continue
    if tag in seen:
        dups.append((s, e))
    else:
        seen[tag] = (s, e)
for s, e in reversed(dups):
    print('duplikat definicji w linii', s + 1, '-', e + 1, '-> usuniety')
    del lines[s:e + 1]
if dups:
    open(tb, 'w', encoding='utf-8', newline='\n').write('\n'.join(lines) + '\n')
print('duplikaty definicji:', len(dups))

if dedupe_only:
    sys.exit(0)

moved = 0
stale = 0
for it in range(maxn):
    lines = read()
    errs = compile_errs()
    if 'error:' not in errs:
        print('brak bledow typow po', moved, 'przestawieniach')
        break
    found = first_error(errs, parse_blocks(lines))
    if not found:
        print('brak dopasowanego bledu w types_base.h')
        break
    ln, name, aka = found
    blocks = parse_blocks(lines)

    def pick(nm):
        cands = [b for b in blocks if nm in b[3]]
        return next((b for b in cands if b[2] == 'def'), None) or (cands[0] if cands else None)

    pick_aka = pick(aka) if aka else None
    pick_name = pick(name)
    # przy niekompletnym typedefie chcemy definicje spod 'aka'
    if pick_aka is not None and pick_aka[2] == 'def' and (pick_name is None or pick_name[2] != 'def'):
        blk = pick_aka
    else:
        blk = pick_name or pick_aka
    if blk is None:
        print('nieznany typ', name, 'linia', ln + 1)
        break
    s, e, kind, names = blk
    if kind == 'fwd':
        print('typ', name, 'ma tylko forward-deklaracje (linia', s + 1, ')')
        stale += 1
        if stale > 5:
            break
        break
    # przed blok, ktory zawiera uzycie
    enclosing = next((b for b in blocks if b[0] <= ln <= b[1] and b is not blk), None)
    insert_at = enclosing[0] if enclosing else ln
    if s == insert_at or (s < insert_at and enclosing is None and s <= ln):
        print('definicja', name, 'juz przed uzyciem (', s + 1, '<=', ln + 1, ') - brak akcji')
        break
    if s < insert_at:
        # definicja jest wczesniej, a i tak blad: nic nie pomoze
        print('definicja', name, 'w linii', s + 1, 'przed uzyciem', ln + 1, '- nie ruszam')
        break
    block_lines = lines[s:e + 1]
    rest = lines[:s] + lines[e + 1:]
    if insert_at > s:
        insert_at -= (e - s + 1)
    new = rest[:insert_at] + block_lines + rest[insert_at:]
    open(tb, 'w', encoding='utf-8', newline='\n').write('\n'.join(new) + '\n')
    moved += 1
    print('przestawiono', name, '(', s + 1, '->', insert_at + 1, ')')

print('razem przestawien:', moved, 'bledow:', compile_errs().count('error:'))
