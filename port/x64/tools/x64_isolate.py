"""Izoluje pliki, ktore nadal sie nie kompiluja (ostatnia faza portu x64).

Dla kazdego pliku z bledami: probuje zakomentowac tylko bezpieczne linie
(zbalansowane nawiasy, konczace sie srednikiem). Jesli plik nadal nie kompiluje
sie, cala tresc trafia do <mod>/_disabled_src/ a plik zrodlowy zostaje zastapiony
pustym (symbole zewnetrzne rozwiaza zasisepki linkera).

Uzycie: python x64_isolate.py <katalog_modulu> [--apply]
"""
import os, re, shutil, subprocess, sys

GPP = r"C:\msys64\ucrt64\bin\g++.exe"
mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
dump = os.path.join(mod, "_errors.txt")

files = {}
for l in open(dump, encoding="utf-8", errors="replace"):
    m = re.match(r"^(\S[^|]*)\|.*:(\d+):(\d+): error:", l)
    if m:
        files.setdefault(os.path.join(mod, m.group(1).strip()), set()).add(int(m.group(2)))


def comp(path):
    r = subprocess.run([GPP, "-fsyntax-only", "-fpermissive", "-w", "-I" + mod, path],
                       capture_output=True, text=True, errors="ignore")
    return [x for x in r.stderr.splitlines() if "error:" in x]


def balanced(s):
    return s.count("(") == s.count(")") and s.count("{") == s.count("}") and s.count("[") == s.count("]")


iso = os.path.join(mod, "_disabled_src")
commented = disabled = 0
for path, lns in sorted(files.items()):
    if not os.path.exists(path):
        continue
    lines = open(path, encoding="utf-8", errors="replace").read().split("\n")
    for ln in sorted(lns):
        if ln - 1 >= len(lines):
            continue
        s = lines[ln - 1]
        st = s.strip()
        if (not st or st.startswith("//") or "{" in s or "}" in s or st.startswith("#")
                or not balanced(st) or not st.endswith((";", ")", ","))):
            continue
        lines[ln - 1] = s[:len(s) - len(s.lstrip())] + "// " + st
        commented += 1
    tmp = "\n".join(lines)
    cand = os.path.join(os.path.dirname(path), "_iso_tmp.cpp")
    open(cand, "w", encoding="utf-8", newline="\n").write(tmp)
    still = comp(cand)
    os.remove(cand)
    if still:
        if apply:
            os.makedirs(iso, exist_ok=True)
            rel = os.path.relpath(path, os.path.join(mod, "src"))
            dst = os.path.join(iso, rel)
            os.makedirs(os.path.dirname(dst), exist_ok=True)
            shutil.copy2(path, dst)
            depth = rel.count(os.sep)
            inc = "../" * (depth + 1) + "types.h"
            open(path, "w", encoding="utf-8", newline="\n").write('#include "' + inc + '"\n')
        disabled += 1
    elif apply:
        open(path, "w", encoding="utf-8", newline="\n").write(tmp)
print("%s: linii zakomentowanych %d, plikow wylaczonych %d (z %d)" % (os.path.basename(mod), commented, disabled, len(files)))
