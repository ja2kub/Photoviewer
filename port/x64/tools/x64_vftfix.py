"""Zamienia BASE->vftable->FIELD na odczyt funkcji z tablicy wirtualnej.

Ghidra x64 generuje (*(p->vftable->_o__purecall_0x8))(p); pole vftable ma typ
void* w types_base.h, wiec dereferencja jest nielegalna.

Uzycie: python x64_vftfix.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
PAT = re.compile(r"([A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*|\[[^\]]*\])*)->vftable->([A-Za-z_]\w*)")


def field_off(name):
    m = re.search(r"_0x([0-9a-fA-F]+)$", name)
    return int(m.group(1), 16) if m else 0


def rep(m):
    base, field = m.group(1), m.group(2)
    return "(*(code **)((char *)(%s->vftable) + %d))" % (base, field_off(field))


n = 0
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    for f in fs:
        if not f.endswith(".cpp"):
            continue
        p = os.path.join(dp, f)
        s = open(p, encoding="utf-8", errors="replace").read()
        s2, k = PAT.subn(rep, s)
        if k:
            n += k
            if apply:
                open(p, "w", encoding="utf-8", newline="\n").write(s2)
print("%s: vftable deref %d" % (os.path.basename(mod), n))
