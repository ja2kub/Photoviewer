"""Dokancza kasty typu (T) przed GhidraCast<...>(...) -> GhidraCast<T>(...).

Uzycie: python x64_castfix3.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
PAT = re.compile(r"\(\s*([A-Za-z_]\w*)\s*\)\s*(GhidraCast<\w+>\([^()]*\))")
total = 0
files = []
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    files += [os.path.join(dp, f) for f in fs if f.endswith(".cpp")]
for p in files:
    s = open(p, encoding="utf-8", errors="replace").read()
    s2, n = PAT.subn(r"GhidraCast<\1>(\2)", s)
    if n:
        total += n
        if apply:
            open(p, "w", encoding="utf-8", newline="\n").write(s2)
print("%s: dokonczonych kast %d" % (os.path.basename(mod), total))
