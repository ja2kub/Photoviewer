"""Naprawia dostepy Ghidry do pol `unused` na skalarach (byte-owo).

Ghidra x64 generuje `x->unused` / `&((undefined1 *)&x)[n].unused` dla nieznanych
struktur; w porcie x jest skalar, wiec kastujemy na HINSTANCE__* (pole unused
na offsecie 0) albo liczymy adresy bajtowo.

Uzycie: python x64_unusedfix.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
P1 = re.compile(r"&\(\(undefined1 \*\)& ?\(?(\w+)\)?\)\[(-?\d+)\]\.unused(?:\s*\+\s*(\d+))?")
P2 = re.compile(r"\(\(undefined1 \*\)& ?\(?(\w+)\)?\)\[(-?\d+)\]\.unused")
P3 = re.compile(r"\b([A-Za-z_]\w*)->unused\b")


def fix(s):
    n = 0
    def p1(m):
        nonlocal n
        n += 1
        var, idx, off = m.group(1), m.group(2), m.group(3)
        if off is not None:
            return "((undefined1 *)(((undefined1 *)&(%s)) + (%s) + (%s)))" % (var, idx, off)
        return "(((undefined1 *)&(%s)) + (%s))" % (var, idx)
    s = P1.sub(p1, s)
    def p2(m):
        nonlocal n
        n += 1
        return "(((undefined1 *)(&(%s)))[%s])" % (m.group(1), m.group(2))
    s = P2.sub(p2, s)
    def p3(m):
        nonlocal n
        n += 1
        return "((HINSTANCE__ *)(%s))->unused" % m.group(1)
    s = P3.sub(p3, s)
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
print("%s: unused-artefaktow %d (zapis: %s)" % (os.path.basename(mod), total, "tak" if apply else "nie"))
