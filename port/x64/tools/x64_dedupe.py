"""Usuwa duplikaty definicji struktur w types_base.h (Ghidra x64 je powtarza)."""
import re, sys

p = sys.argv[1]
apply = '--apply' in sys.argv
s = open(p, encoding='utf-8', errors='replace').read()

seen = set()
out = []
i = 0
n_removed = 0
while i < len(s):
    m = re.search(r'struct\s+(\w+)\s*\{', s[i:])
    if not m:
        out.append(s[i:])
        break
    start = i + m.start()
    name = m.group(1)
    j = i + m.end()
    depth = 1
    while j < len(s) and depth:
        if s[j] == '{':
            depth += 1
        elif s[j] == '}':
            depth -= 1
        j += 1
    if depth:
        out.append(s[i:])
        break
    block_end = j
    if name in seen:
        out.append(s[i:start])
        i = block_end
        n_removed += 1
        continue
    seen.add(name)
    out.append(s[i:block_end])
    i = block_end

res = ''.join(out)
if apply:
    open(p, 'w', encoding='utf-8', newline='\n').write(res)
print('duplikaty struktur:', n_removed)
