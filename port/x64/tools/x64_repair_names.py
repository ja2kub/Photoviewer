"""Naprawia nazwy uszkodzone przez dawny mangler szablonow.

Wzorzec: A__TYPE_selffield_0xN  (bylo: A < *(TYPE *)((char *)&self->field_0xN))
oraz     A__TYPE_param_1field_0xN.

Uzycie: python x64_repair_names.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv

FIELD = re.compile(r"([A-Za-z_0-9]\w*)__([A-Za-z_]\w*?)_selffield_0x([0-9a-fA-F]+)(\s*\+\s*(?:0x[0-9a-fA-F]+|\d+))?")
PARAM1 = re.compile(r"([A-Za-z_0-9]\w*)__([A-Za-z_]\w*?)_param_1field_0x([0-9a-fA-F]+)(\s*\+\s*(?:0x[0-9a-fA-F]+|\d+))?")


def base_expr(b):
    if b.startswith("field_0x") or b.startswith("pad_0x"):
        return "self->" + b
    if b.startswith("x") and re.fullmatch(r"x[0-9a-fA-F]+", b):
        return "0x" + b[1:]
    return b


def field_rep(m):
    extra = m.group(4) or ""
    return "(%s < *(%s *)((char *)&self->field_0x%s%s))" % (base_expr(m.group(1)), m.group(2), m.group(3), extra)


def param_rep(m):
    extra = m.group(4) or ""
    return "(%s < *(%s *)((char *)&param_1->field_0x%s%s))" % (base_expr(m.group(1)), m.group(2), m.group(3), extra)


n = 0
files = []
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    files += [os.path.join(dp, f) for f in fs if f.endswith(".cpp")]
for p in files:
    s = open(p, encoding="utf-8", errors="replace").read()
    s2, a = FIELD.subn(field_rep, s)
    s2, b = PARAM1.subn(param_rep, s2)
    if a or b:
        n += a + b
        if apply:
            open(p, "w", encoding="utf-8", newline="\n").write(s2)
print("%s: naprawionych nazw %d" % (os.path.basename(mod), n))
