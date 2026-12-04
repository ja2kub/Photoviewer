"""Naprawia skutki x64_arrfix: przywraca tablice o nietypowych rozmiarach
i zamienia przypisania do pol-tablic na GhidraArrFill.

Uzycie: python x64_arrassign.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
BIG = re.compile(r"\bundefined(\d{2,})\b(\s+)([A-Za-z_]\w*)\s*;")
BIGCAST = re.compile(r"\(\s*undefined(\d{2,})\s*\)")

n1 = n2 = 0
files = []
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    files += [os.path.join(dp, f) for f in fs if f.endswith(".cpp")]
for p in files:
    s = open(p, encoding="utf-8", errors="replace").read()

    def drep(m):
        return "undefined1 %s[%s];" % (m.group(3), m.group(1))

    def crep(m):
        return "(undefined1 [%s])" % m.group(1)

    s2, a = BIG.subn(drep, s)
    s2, b = BIGCAST.subn(crep, s2)
    n1 += a
    n2 += b
    if (a or b) and apply:
        open(p, "w", encoding="utf-8", newline="\n").write(s2)
print("tablice nietypowe: dekl %d kast %d" % (n1, n2))

dump = os.path.join(mod, "_errors.txt")
if not os.path.exists(dump):
    sys.exit(0)
errs = []
for l in open(dump, encoding="utf-8", errors="replace"):
    m = re.search(r"^(\S[^|]*)\|.*:(\d+):\d+: error: incompatible types in assignment of", l)
    if not m:
        continue
    m2 = re.search(r"to '[^']* \[(\d+)\]'", l)
    if not m2:
        continue
    errs.append((os.path.join(mod, m.group(1).strip()), int(m.group(2)), int(m2.group(1))))

ASG = re.compile(r"^(\s*)(.+?)\s*=\s*(.+);\s*$")
n3 = 0
for path, ln, size in errs:
    if not os.path.exists(path):
        continue
    lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
    if ln - 1 >= len(lines):
        continue
    line = lines[ln - 1]
    m = ASG.match(line)
    if not m:
        continue
    lhs, rhs = m.group(2), m.group(3)
    if "=" in lhs or lhs.strip().endswith((".", "->")):
        continue
    lines[ln - 1] = "%sGhidraArrFill((void *)&(%s), %s, %d);" % (m.group(1), lhs, rhs, size)
    n3 += 1
    if apply:
        open(path, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")
print("przypisan tablic:", n3, "(zapis:", "tak" if apply else "nie", ")")
