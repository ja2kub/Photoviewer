"""Scala MemoryAlloc + operator_assign i kastuje wywolania przez wskaznik funkcji.

Ghidra x64 gubi argument operatora przypisania (wynik alokacji w RAX) oraz
wywoluje wskazniki funkcji bez sygnatury.

Uzycie: python x64_allocmerge.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv

A = re.compile(r"MemoryAlloc\(([^;]*?)\);\s*\n\s*(\w*__operator_assign)\s*\n?\s*\(([^;]*?)\);", re.S)
B = re.compile(r"\(\*([A-Za-z_]\w*)\)\(")


def fix(s):
    n = 0

    def ra(m):
        nonlocal n
        n += 1
        return "%s((%s), (undefined8)MemoryAlloc(%s));" % (m.group(2), m.group(3), m.group(1))
    s = A.sub(ra, s)

    def rb(m):
        nonlocal n
        n += 1
        return "(((code)%s))(" % m.group(1)
    s = B.sub(rb, s)
    return s, n


total = 0
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    for f in fs:
        if not f.endswith(".cpp"):
            continue
        p = os.path.join(dp, f)
        s = open(p, encoding="utf-8", errors="replace").read()
        s2, n = fix(s)
        if n and apply:
            open(p, "w", encoding="utf-8", newline="\n").write(s2)
        total += n
print("%s: alloc-merge/fp-call %d (zapis: %s)" % (os.path.basename(mod), total, "tak" if apply else "nie"))
