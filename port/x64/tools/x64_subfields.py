"""Zamienia Ghidra-owe skladowe ._N_M_ na GhidraSub (x64).

Uzycie: python x64_subfields.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
PAT = re.compile(r"\b([A-Za-z_]\w*)\.\s*\n?\s*_(\d+)_(\d+)_\b")


def fix(s):
    return PAT.subn(lambda m: "GhidraSub((void *)&(%s), %s, %s)" % (m.group(1), m.group(2), m.group(3)), s)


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
print("%s: pol _N_M_ %d (zapis: %s)" % (os.path.basename(mod), total, "tak" if apply else "nie"))
