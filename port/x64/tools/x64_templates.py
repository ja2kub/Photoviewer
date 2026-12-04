"""Zamienia instancje szablonow na konkretne nazwy typow (bezpiecznie).

Name< musi byc zlepione (bez spacji), argumenty musza wygladac na liste typow.
Mangle jest identyczny jak w x64_mangle_types.py (types_base.h), wiec nazwy
w zrodlach zgadzaja sie z typami.

Uzycie: python x64_templates.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
SKIP = ("std", "__gnu_cxx", "GhidraCast", "GhidraArrFill", "GhidraSub", "GhidraToULL", "GhidraStructEq", "GhidraArrAssign")
BAD = set("(){};=!?+-/|<>" + chr(34) + chr(39) + chr(10) + chr(13))


def mangle_inner(inner):
    flat = re.sub(r"[^A-Za-z0-9]", "_", inner)
    return re.sub(r"_+", "_", flat).strip("_")


def transform(text):
    out = []
    i = 0
    n = 0
    while i < len(text):
        m = re.search(r"([A-Za-z_]\w*(?:::[A-Za-z_]\w*)*)<", text[i:])
        if not m:
            out.append(text[i:])
            break
        start = i + m.start()
        name_start = i + m.start(1)
        name = m.group(1)
        line_start = text.rfind("\n", 0, name_start) + 1
        prefix = text[line_start:name_start]
        if prefix.lstrip().startswith("//") or "#" in prefix or name.split("::")[0] in SKIP:
            out.append(text[i:name_start + len(name) + 1])
            i = name_start + len(name) + 1
            continue
        j = i + m.end()
        depth = 1
        while j < len(text) and depth:
            c = text[j]
            if c == "<":
                depth += 1
            elif c == ">":
                depth -= 1
            j += 1
        args = text[i + m.end():j - 1] if not depth else ""
        bad = (depth or not args or any(ch in BAD for ch in args) or len(args) > 300)
        if bad:
            out.append(text[i:name_start + len(name) + 1])
            i = name_start + len(name) + 1
            continue
        flat = name.replace("::", "_") + "__" + mangle_inner(args)
        out.append(text[i:name_start])
        out.append(flat)
        n += 1
        i = j
    return "".join(out), n


total = 0
targets = [os.path.join(mod, "types_base.h"), os.path.join(mod, "protos.h")]
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    targets += [os.path.join(dp, f) for f in fs if f.endswith(".cpp")]
for p in targets:
    if not os.path.exists(p):
        continue
    s = open(p, encoding="utf-8", errors="replace").read()
    # zagniezdzone instancje: mangle_inerne 'Name<...>' dopiero po zmanglowaniu srodka
    for _ in range(8):
        s2, k = transform(s)
        total += k
        s = s2
        if not k:
            break
    if apply and total:
        open(p, "w", encoding="utf-8", newline="\n").write(s)
print("%s: instancji %d (zapis: %s)" % (os.path.basename(mod), total, "tak" if apply else "nie"))