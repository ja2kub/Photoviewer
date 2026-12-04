"""Mangluje wszystkie instancje szablonow w types_base.h (linia po linii)."""
import re, sys

p = sys.argv[1]
s = open(p, encoding='utf-8', errors='replace').read()


def mangle_inner(inner):
    flat = re.sub(r'[^A-Za-z0-9]', '_', inner)
    return re.sub(r'_+', '_', flat).strip('_')


total = 0
for _ in range(12):
    changed = [0]
    out_lines = []
    for line in s.splitlines():
        if line.lstrip().startswith('//'):
            out_lines.append(line)
            continue
        def rep(m):
            changed[0] += 1
            return m.group(1) + '__' + mangle_inner(m.group(2))
        out_lines.append(re.sub(r'\b([A-Za-z_]\w*)\s*<([^<>]*)>', rep, line))
    s = '\n'.join(out_lines) + '\n'
    total += changed[0]
    if not changed[0]:
        break
open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('zmanglowane instancje:', total)
