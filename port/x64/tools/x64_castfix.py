"""Zamienia kasty skalar->struktura (T)expr na GhidraCast<T>(expr).

GCC traktuje (T)skalar dla klasy T jako wywolanie konstruktora; port nie ma
konstruktorow w strukturach z types_base.h, wiec uzywamy kopii bitowej.

Uzycie: python x64_castfix.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
dump = os.path.join(mod, "_errors.txt")
if not os.path.exists(dump):
    print("brak _errors.txt")
    sys.exit(0)

pat = re.compile(r"^(\S[^|]*)\|.*:(\d+):\d+: error: no matching function for call to '(\w+)::(\w+)\(")
todo = {}
for l in open(dump, encoding="utf-8", errors="replace"):
    m = pat.search(l)
    if not m:
        continue
    f, ln, cls, ctor = m.group(1).strip(), int(m.group(2)), m.group(3), m.group(4)
    if cls != ctor:
        continue
    todo.setdefault(os.path.join(mod, f), set()).add((ln, cls))

n = 0
for path, items in todo.items():
    if not os.path.exists(path):
        continue
    lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
    changed = False
    for ln, cls in items:
        if ln - 1 >= len(lines):
            continue
        line = lines[ln - 1]
        new = re.sub(r"\(\s*" + re.escape(cls) + r"\s*\)", "GhidraCast<" + cls + ">", line)
        if new != line:
            lines[ln - 1] = new
            n += 1
            changed = True
    if changed and apply:
        open(path, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")
print("%s: kast na GhidraCast %d" % (os.path.basename(mod), n))
