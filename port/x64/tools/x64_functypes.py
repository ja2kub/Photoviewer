"""Generuje typedefy typow funkcji Ghidry (_func_*) do autotypes.h.

Uzycie: python x64_functypes.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
names = set()
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    for f in fs:
        if not f.endswith(".cpp"):
            continue
        s = open(os.path.join(dp, f), encoding="utf-8", errors="replace").read()
        names |= set(re.findall(r"\b_func_[A-Za-z0-9_]+", s))
p = os.path.join(mod, "autotypes.h")
head = "#ifndef X64_AUTOTYPES_H\n#define X64_AUTOTYPES_H\n"
body = "\n".join("typedef void %s(int, ...);" % n for n in sorted(names))
txt = head + body + "\n#endif\n"
if apply:
    open(p, "w", encoding="utf-8", newline="\n").write(txt)
print("%s: typow funkcji %d (zapis: %s)" % (os.path.basename(mod), len(names), "tak" if apply else "nie"))
