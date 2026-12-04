"""Stubuje ciala funkcji _dynamic_initializer_for_* (statyczne inicjalizatory).

Uzycie: python x64_initstub.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
PAT = re.compile(r"((?:void|int|undefined8|long)[^;{}]*?_dynamic_initializer_for_[A-Za-z0-9_]*\s*\([^;{}]*\)\s*)\{(.*?)\n\}", re.S)

total = 0
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    for f in fs:
        if not f.endswith(".cpp"):
            continue
        p = os.path.join(dp, f)
        s = open(p, encoding="utf-8", errors="replace").read()
        def rep(m):
            global total
            total += 1
            return m.group(1) + "{\n}\n"
        s2 = PAT.sub(rep, s)
        if apply and s2 != s:
            open(p, "w", encoding="utf-8", newline="\n").write(s2)
print("%s: inicjalizatorow wyczyszczonych %d" % (os.path.basename(mod), total))
