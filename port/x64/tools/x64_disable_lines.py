"""Zakomentowuje pojedyncze linie z bledami (bez nawiasow klamrowych).

Bezpieczna ostatecznosc: nie zmienia struktury blokow.

Uzycie: python x64_disable_lines.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
dump = os.path.join(mod, "_errors.txt")
if not os.path.exists(dump):
    print("brak _errors.txt")
    sys.exit(0)
errs = {}
for l in open(dump, encoding="utf-8", errors="replace"):
    m = re.match(r"^(\S[^|]*)\|.*:(\d+):\d+: error:", l)
    if m:
        errs.setdefault(os.path.join(mod, m.group(1).strip()), set()).add(int(m.group(2)))
n = 0
for path, lns in errs.items():
    if not os.path.exists(path):
        continue
    lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
    changed = False
    for ln in sorted(lns):
        if ln - 1 >= len(lines):
            continue
        line = lines[ln - 1]
        st = line.strip()
        if not st or st.startswith("//") or "{" in line or "}" in line or st.startswith("#"):
            continue
        lines[ln - 1] = line[:len(line) - len(line.lstrip())] + "// " + st
        n += 1
        changed = True
    if changed and apply:
        open(path, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")
print("%s: zakomentowanych linii %d" % (os.path.basename(mod), n))
