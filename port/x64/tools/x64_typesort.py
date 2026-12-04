"""Topologiczne sortowanie typow w types_base.h + forward-deklaracje tagow."""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
tb = os.path.join(mod, 'types_base.h')
lines = open(tb, encoding='utf-8', errors='replace').read().splitlines()

blocks = []
i = 0
while i < len(lines):
    l = lines[i]
    m = re.match(r'^\s*(struct|union|enum)\s*(\w+)\s*\{', l)
    m2 = bool(re.match(r'^\s*typedef\s+(?:struct|union|enum)\s*\w*', l)) and '{' in l
    if m or m2:
        depth = 0
        j = i
        while j < len(lines):
            depth += lines[j].count('{') - lines[j].count('}')
            if depth <= 0 and j > i:
                break
            j += 1
        tail = lines[j] if j < len(lines) else ''
        tag = None
        if m:
            name = m.group(2)
            tag = name
        else:
            mt = re.match(r'^\s*typedef\s+(?:struct|union|enum)\s+(\w+)', l)
            tag = mt.group(1) if mt else None
            fp = re.search(r'\(\s*[^)]*\*\s*(\w+)\s*\)', tail)
            fn = re.search(r'\(\s*(\w+)\s*\)\s*\(', tail)
            nm = [fp.group(1)] if fp else ([fn.group(1)] if fn else re.findall(r'\b(\w+)\s*(?:,|;)', tail))
            name = nm[0] if nm else None
        if name:
            blocks.append({'name': name, 'tag': tag, 'lines': lines[i:j + 1]})
            i = j + 1
            continue
        i += 1
        continue
    if l.strip().startswith('typedef') and l.rstrip().endswith(';'):
        fp = re.search(r'\(\s*[^)]*\*\s*(\w+)\s*\)', l)
        fn = re.search(r'\(\s*(\w+)\s*\)\s*\(', l)
        nm = [fp.group(1)] if fp else ([fn.group(1)] if fn else re.findall(r'(\w+)\s*;', l))
        if nm:
            blocks.append({'name': nm[0], 'tag': None, 'lines': [l]})
            i += 1
            continue
    i += 1

by_name = {}
for b in blocks:
    by_name.setdefault(b['name'], b)
    if b['tag'] and b['tag'] != b['name']:
        by_name.setdefault(b['tag'], b)
names = set(by_name)
token = re.compile(r'\b([A-Za-z_]\w*)\b')
for b in blocks:
    toks = set(token.findall('\n'.join(b['lines']))) - {b['name']}
    if b['tag']:
        toks.discard(b['tag'])
    b['deps'] = {t for t in toks if t in names}

state = {}
order = []


def visit(n):
    if state.get(n):
        return
    state[n] = 1
    for d in sorted(by_name[n]['deps']):
        visit(d)
    if n not in order:
        order.append(n)


for b in blocks:
    visit(b['name'])

# forward-deklaracje tagow struktur/unii (bez enum)
tags = []
for b in blocks:
    for l in b['lines']:
        m = re.match(r'^\s*(?:typedef\s+)?(struct|union|enum)\s+(\w+)\s*\{', l)
        if m:
            tags.append(m.group(1) + ' ' + m.group(2) + ';')
            break

tblocks = [b for b in blocks if len(b['lines']) == 1 and b['lines'][0].strip().startswith('typedef')]
tnames = {b['name'] for b in tblocks}
tdeps = {}
for b in tblocks:
    toks = set(token.findall(b['lines'][0])) - {b['name']}
    tdeps[b['name']] = {x for x in toks if x in tnames and x != b['name']}
st2 = {}
torder = []


def tv(n):
    if st2.get(n):
        return
    st2[n] = 1
    for d in sorted(tdeps.get(n, ())):
        tv(d)
    torder.append(n)


for b in tblocks:
    tv(b['name'])
tby = {b['name']: b for b in tblocks}

used = set()
for b in blocks:
    used.update(b['lines'])
pre = [l for l in lines if l not in used]
out = list(pre) + sorted(set(tags)) + ['']
for n in torder:
    out += tby[n]['lines']
out.append('')
for n in order:
    out += by_name[n]['lines']
    out.append('')
open(tb, 'w', encoding='utf-8', newline='\n').write('\n'.join(out) + '\n')
print('blokow:', len(blocks), 'posortowane:', len(order))