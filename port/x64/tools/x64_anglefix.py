"""Mangluje resztki instancji szablonow bez filtra argumentow (nawiasy, ::, -).

x64_templates odrzuca argumenty z "()" i "-", przez co w zrodlach zostaja nazwy
typu A<long (__cdecl X::*)(Y*)>. Tu mangle jest identyczny, ale bez filtra.
Pomijane: komentarze, makra (#), std::, GhidraCast i pomocnicze helpery.

Uzycie: python x64_anglefix.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
SKIP = ("std", "__gnu_cxx", "GhidraCast", "GhidraArrFill", "GhidraSub", "GhidraToULL", "GhidraStructEq")


def mangle_inner(inner):
    flat = re.sub(r"[^A-Za-z0-9]", "_", inner)
    return re.sub(r"_+", "_", flat).strip("_")


def transform(text):
    out, i, n = [], 0, 0
    while i < len(text):
        m = re.search(r"([A-Za-z_]\w*)<", text[i:])
        if not m:
            out.append(text[i:])
            break
        name_start = i + m.start(1)
        name = m.group(1)
        line_start = text.rfind("\n", 0, name_start) + 1
        prefix = text[line_start:name_start]
        if prefix.lstrip().startswith(("//", "/*", "*")) or "#" in prefix or name in SKIP:
            out.append(text[i:name_start + len(name) + 1])
            i = name_start + len(name) + 1
            continue
        j = i + m.end()
        depth = 1
        while j < len(text) and depth:
            if text[j] == "<":
                depth += 1
            elif text[j] == ">":
                depth -= 1
            j += 1
        if depth:
            out.append(text[i:name_start + len(name) + 1])
            i = name_start + len(name) + 1
            continue
        args = text[i + m.end():j - 1]
        if not args or len(args) > 400 or ";" in args or "{" in args:
            out.append(text[i:name_start + len(name) + 1])
            i = name_start + len(name) + 1
            continue
        out.append(text[i:name_start])
        out.append(name + "__" + mangle_inner(args))
        n += 1
        i = j
    return "".join(out), n


total = 0
files = [os.path.join(mod, f) for f in ("protos.h", "autoext.h")]
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    files += [os.path.join(dp, f) for f in fs if f.endswith(".cpp")]
for p in files:
    if not os.path.exists(p):
        continue
    s = open(p, encoding="utf-8", errors="replace").read()
    s2, n = transform(s)
    if n and apply:
        open(p, "w", encoding="utf-8", newline="\n").write(s2)
    total += n
print("%s: instancji bez filtra %d (zapis: %s)" % (os.path.basename(mod), total, "tak" if apply else "nie"))
