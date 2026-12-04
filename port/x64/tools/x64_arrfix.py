"""Zamienia lokalne tablice `undefined1 [N]` na skalarne `undefinedN` + kasty.                                   

Ghidra x64 deklaruje agregaty jako `undefined1 x [8]` i rzutuje wartosci
`(undefined1 [8])expr`. Skalar undefined8 jest rownowazny bitowo i pozwala na
przypisania/porownania bez rzutowania na typ tablicowy.

Uzycie: python x64_arrfix.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
DECL = re.compile(r"\bundefined1\s+([A-Za-z_]\w*)\s*\[\s*(\d+)\s*\]\s*;")
CAST = re.compile(r"\(\s*undefined1\s*\[\s*(\d+)\s*\]\s*\)")

total_decl = total_cast = 0
files = []
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    files += [os.path.join(dp, f) for f in fs if f.endswith(".cpp")]
for p in files:
    s = open(p, encoding="utf-8", errors="replace").read()

    def drep(m):
        return "undefined%s %s;" % (m.group(2), m.group(1))

    def crep(m):
        return "(undefined%s)" % m.group(1)

    s2, kd = DECL.subn(drep, s)
    s2, kc = CAST.subn(crep, s2)
    total_decl += kd
    total_cast += kc
    if (kd or kc) and apply:
        open(p, "w", encoding="utf-8", newline="\n").write(s2)
print("%s: deklaracji %d, kast %d (zapis: %s)" % (os.path.basename(mod), total_decl, total_cast, "tak" if apply else "nie"))