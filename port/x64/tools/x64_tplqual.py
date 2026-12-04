"""Dokancza mangling instancji szablonow uzytych jako kwalifikator (X<...>::metoda).

x64_templates pomija przypadki z "-"/"<" w argumentach (np. CComFailCreator<-2147221232>),
co zostawia w zrodlach nielegalna skladnie. Tu mangle jest identyczny jak tam.

Uzycie: python x64_tplqual.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
PAT = re.compile(r"\b([A-Za-z_]\w*)<([^;{}()\n]{0,300})>(\s*::\s*(?:~?[A-Za-z_]\w*))")


def mangle_inner(inner):
    flat = re.sub(r"[^A-Za-z0-9]", "_", inner)
    return re.sub(r"_+", "_", flat).strip("_")


def fix(text):
    def rep(m):
        name, args, tail = m.group(1), m.group(2), m.group(3)
        return name.replace("::", "_") + "__" + mangle_inner(args) + tail
    return PAT.subn(rep, text)


total = 0
files = []
protos = os.path.join(mod, "protos.h")
if os.path.exists(protos):
    files.append(protos)
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    files += [os.path.join(dp, f) for f in fs if f.endswith(".cpp")]
for p in files:
    s = open(p, encoding="utf-8", errors="replace").read()
    s2, n = fix(s)
    if n and apply:
        open(p, "w", encoding="utf-8", newline="\n").write(s2)
    total += n
print("%s: kwalifikatorow szablonow %d (zapis: %s)" % (os.path.basename(mod), total, "tak" if apply else "nie"))
