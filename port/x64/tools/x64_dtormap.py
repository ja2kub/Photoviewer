"""Naprawia nazwy destruktorow: gdy X__dtor_X nie istnieje, a GCC podpowiada
Y__dtor_X (klasa bazowa), podmienia wywolanie.

Uzycie: python x64_dtormap.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
dump = os.path.join(mod, "_errors.txt")
if not os.path.exists(dump):
    print("brak _errors.txt")
    sys.exit(0)
fixes = {}
for l in open(dump, encoding="utf-8", errors="replace"):
    m = re.search(r"^(\S[^|]*)\|.*: error: '(\w+)' was not declared in this scope; did you mean '(\w+)'\?", l)
    if not m:
        continue
    f, bad, good = m.group(1).strip(), m.group(2), m.group(3)
    if "__dtor_" not in bad or not good.endswith("__dtor_" + bad.split("__dtor_")[1]):
        continue
    fixes.setdefault(os.path.join(mod, f), set()).add((bad, good))
n = 0
for path, pairs in fixes.items():
    if not os.path.exists(path):
        continue
    s = open(path, encoding="utf-8", errors="replace").read()
    for bad, good in pairs:
        s2 = re.sub(r"\b" + re.escape(bad) + r"\b", good, s)
        if s2 != s:
            n += 1
            s = s2
    if apply:
        open(path, "w", encoding="utf-8", newline="\n").write(s)
print("%s: podmienionych destruktorow %d (plikow %d)" % (os.path.basename(mod), n, len(fixes)))
