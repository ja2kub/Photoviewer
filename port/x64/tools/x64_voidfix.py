"""Naprawia uzycie wyniku funkcji zwracajacej void: przypisanie (wyrazenie, 0).

Uzycie: python x64_voidfix.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
dump = os.path.join(mod, "_errors.txt")
if not os.path.exists(dump):
    print("brak _errors.txt")
    sys.exit(0)

pat = re.compile(r"^(\S[^|]*)\|.*:(\d+):\d+: error: void value not ignored")
todo = {}
for l in open(dump, encoding="utf-8", errors="replace"):
    m = pat.search(l)
    if not m:
        continue
    todo.setdefault(os.path.join(mod, m.group(1).strip()), set()).add(int(m.group(2)))

ASG = re.compile(r"^(\s*)([^=]+?)\s*=\s*(.+);\s*$")
# artefakt podwojnego zawijania: (((expr), 0), 0); -> expr;
DOUBLE = re.compile(r"^\s*\(\(\(", re.I)
RET = re.compile(r"^(\s*)return\s+(.+);\s*$")
n = 0
for path, items in todo.items():
    if not os.path.exists(path):
        continue
    lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
    changed = False
    for ln in sorted(items):
        if ln - 1 >= len(lines):
            continue
        line = lines[ln - 1]
        if "==" in line.split("=", 1)[1] if "=" in line else False:
            pass
        m = ASG.match(line)
        if m and "==" not in line and "!=" not in line and "<=" not in line and ">=" not in line:
            # wynik funkcji void: zostaw samo wywolanie (przypisanie nie ma wartosci)
            lines[ln - 1] = "%s%s;" % (m.group(1), m.group(3))
            n += 1
            changed = True
            continue
        m = RET.match(line)
        if m:
            lines[ln - 1] = "%sreturn (%s, 0);" % (m.group(1), m.group(2))
            n += 1
            changed = True
    if changed and apply:
        open(path, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")
print("%s: wynikow void %d" % (os.path.basename(mod), n))
