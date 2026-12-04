"""Zamienia wywolania konstruktorow w stylu C++ (Klasa(x)) na splaszczone
funkcje portu (Klasa__Klasa(x)), na podstawie raportu bledow GCC.

Uzycie: python x64_ctorfix.py <katalog_modulu> [--apply]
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

protos = open(os.path.join(mod, "protos.h"), encoding="utf-8", errors="replace").read()
n = 0
need_decl = set()
for path, items in todo.items():
    if not os.path.exists(path):
        continue
    lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
    for ln, cls in items:
        if ln - 1 >= len(lines):
            continue
        line = lines[ln - 1]
        new = re.sub(r"(?<![\w])(" + re.escape(cls) + r")\s*\(", r"\1__\1(", line, count=1)
        if new != line:
            lines[ln - 1] = new
            n += 1
        if (cls + "__" + cls + "(") not in protos:
            need_decl.add(cls)
    if apply:
        open(path, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")

if need_decl:
    p = os.path.join(mod, "autoext.h")
    s = open(p, encoding="utf-8", errors="replace").read()
    add = ["GhidraRet %s__%s(...);" % (c, c) for c in sorted(need_decl) if (c + "__" + c + "(") not in s]
    if add and apply:
        s = s.replace("#endif", "\n".join(add) + "\n#endif")
        open(p, "w", encoding="utf-8", newline="\n").write(s)
    print("dodane deklaracje ctor:", len(add))
print("%s: wywolan konstruktorow %d (plikow %d)" % (os.path.basename(mod), n, len(todo)))
