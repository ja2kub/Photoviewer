"""Zamienia Kwalifikator::Metoda na Kwalifikator__Metoda, gdy kwalifikator nie jest
zdefiniowanym typem (typowo: zmanglowane instancje szablonow ATL).

Uzycie: python x64_qual2flat.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
tb = open(os.path.join(mod, "types_base.h"), encoding="utf-8", errors="replace").read()
known = set(re.findall(r"^\s*(?:typedef\s+)?(?:struct|union|class)\s+(\w+)", tb, re.M))
known |= set(re.findall(r"typedef\s+[^;{}]*?\b(\w+)\s*;", tb))

PAT = re.compile(r"\b([A-Za-z_]\w*)(\s*::\s*~?[A-Za-z_]\w*)")


def fix(text):
    def rep(m):
        if m.group(1) in known:
            return m.group(0)
        return m.group(1) + "__" + m.group(2).replace("::", "").replace(" ", "")
    return PAT.subn(rep, text)


total = 0
files = [os.path.join(mod, "protos.h")]
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    files += [os.path.join(dp, f) for f in fs if f.endswith(".cpp")]
for p in files:
    if not os.path.exists(p):
        continue
    s = open(p, encoding="utf-8", errors="replace").read()
    s2, n = fix(s)
    if n and apply:
        open(p, "w", encoding="utf-8", newline="\n").write(s2)
    total += n
print("%s: kwalifikatorow nie-typowych %d (zapis: %s)" % (os.path.basename(mod), total, "tak" if apply else "nie"))
