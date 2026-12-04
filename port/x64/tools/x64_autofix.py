"""Autofix artefaktow dekompilacji x64: destruktory, pola ._N_M_, vftable.                               

Uzycie: python x64_autofix.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv

DTOR = re.compile(r"([A-Za-z_]\w*)\s*::\s*~\s*([A-Za-z_]\w*)")
FIELD = re.compile(r"([A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*|\[[^\]]*\])*)\._(\d+)_(\d+)_")
VFT = re.compile(r"\b_vftable__for__[A-Za-z0-9_]+")


def code_lines(text):
    """Iteruje po liniach, pomijajac komentarze blokowe (zwraca liste linii)."""
    out = []
    in_block = False
    for line in text.splitlines():
        st = line.strip()
        if in_block:
            if "*/" in st:
                in_block = False
            out.append(line)
            continue
        if st.startswith("/*"):
            if "*/" not in st:
                in_block = True
            out.append(line)
            continue
        out.append(line)
    return out


BARE_DTOR = re.compile(r"(?<![\w~])~([A-Za-z_]\w*)\s*\(")


def fix_dtors(text):
    def rep(m):
        return m.group(1) + "__dtor_" + m.group(2)

    def rep2(m):
        return m.group(1) + "__dtor_" + m.group(1) + "("
    text, k = DTOR.subn(rep, text)
    text, k2 = BARE_DTOR.subn(rep2, text)
    return text, k + k2


NESTED = re.compile(r"([A-Za-z_]\w*(?:\[[^\]]*\])*)\.GhidraSub\(\(void \*\)&\((\w+)\), (\d+), (\d+)\)")


def fix_fields(text):
    n = [0]

    def rep(m):
        n[0] += 1
        return "GhidraSub((void *)&(%s), %s, %s)" % (m.group(1), m.group(2), m.group(3))

    def rep2(m):
        return "GhidraSub((void *)&(%s.%s), %s, %s)" % (m.group(1), m.group(2), m.group(3), m.group(4))

    text, k = FIELD.subn(rep, text)
    text, k2 = NESTED.subn(rep2, text)
    return text, n[0] + k2


targets = []
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    targets += [os.path.join(dp, f) for f in fs if f.endswith(".cpp")]
for extra in ("protos.h",):
    p = os.path.join(mod, extra)
    if os.path.exists(p):
        targets.append(p)

tot_d = tot_f = 0
vfts = set()
for p in targets:
    s = open(p, encoding="utf-8", errors="replace").read()
    lines = code_lines(s)
    body, kd = fix_dtors("\n".join(lines))
    body, kf = fix_fields(body)
    vfts |= set(VFT.findall(body))
    tot_d += kd
    tot_f += kf
    if (kd or kf) and apply:
        open(p, "w", encoding="utf-8", newline="\n").write(body + "\n")

# deklaracje vftable
ae = os.path.join(mod, "autoext.h")
s = open(ae, encoding="utf-8", errors="replace").read()
have = set(re.findall(r"^extern GhidraVftableAny (\w+);", s, re.M))
new = ["extern GhidraVftableAny %s;" % n for n in sorted(vfts - have)]
if new and apply:
    s = s.replace("#endif", "\n".join(new) + "\n#endif")
    open(ae, "w", encoding="utf-8", newline="\n").write(s)
print("%s: destruktory %d, pola _N_M_ %d, vftable %d (zapis: %s)" % (os.path.basename(mod), tot_d, tot_f, len(new), "tak" if apply else "nie"))