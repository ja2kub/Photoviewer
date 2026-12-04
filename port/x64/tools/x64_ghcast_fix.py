"""Naprawia argumenty GhidraCast<...> zmanglowane przez templates (pojedyncze '_').

Uzycie: python x64_ghcast_fix.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
tb = open(os.path.join(mod, "types_base.h"), encoding="utf-8", errors="replace").read()
types = set(re.findall(r"\b(?:struct|union|enum)\s+(\w+)\s*[;{]", tb))
types |= set(re.findall(r"typedef[^;]*?(\w+)\s*[;,]", tb))
N = re.compile(r"GhidraCast<([A-Za-z_]\w*)>")


def fix(m):
    name = m.group(1)
    if name in types:
        return m.group(0)
    for cand in (name.replace("_", "__"), re.sub(r"^_", "__", name)):
        if cand in types:
            return "GhidraCast<" + cand + ">"
    return m.group(0)


n = 0
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    for f in fs:
        if not f.endswith(".cpp"):
            continue
        p = os.path.join(dp, f)
        s = open(p, encoding="utf-8", errors="replace").read()
        s2 = N.sub(fix, s)
        if s2 != s:
            n += 1
            if apply:
                open(p, "w", encoding="utf-8", newline="\n").write(s2)
print("%s: plikow z poprawionym GhidraCast %d" % (os.path.basename(mod), n))
