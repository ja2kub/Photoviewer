"""Naprawia indeksowanie skalara (po konwersji tablic): x[i] -> ((undefined1*)&x)[i].

Uzycie: python x64_subscript.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
dump = os.path.join(mod, "_errors.txt")
if not os.path.exists(dump):
    print("brak _errors.txt")
    sys.exit(0)
pat = re.compile(r"^(\S[^|]*)\|.*:(\d+):\d+: error: invalid types '[^']*\[int\]' for array subscript")
todo = {}
for l in open(dump, encoding="utf-8", errors="replace"):
    m = pat.search(l)
    if m:
        todo.setdefault(os.path.join(mod, m.group(1).strip()), set()).add(int(m.group(2)))
n = 0
for path, items in todo.items():
    if not os.path.exists(path):
        continue
    lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
    changed = False
    for ln in items:
        if ln - 1 >= len(lines):
            continue
        line = lines[ln - 1]
        m = re.search(r"\b([A-Za-z_]\w*)\s*\[", line)
        if not m:
            continue
        name = m.group(1)
        lines[ln - 1] = line[:m.start()] + "((undefined1 *)&(" + name + "))[" + line[m.end():]
        n += 1
        changed = True
    if changed and apply:
        open(path, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")
print("%s: indeksowanie skalara %d" % (os.path.basename(mod), n))
