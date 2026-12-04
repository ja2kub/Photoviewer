"""Bootstrap portu x64 nowego modulu: kopiuje zrodla i sklada types_base.h.

Uzycie: python x64_boot.py <nazwa_modulu> [--force]

types_base.h = bazowy plik z photoAcq (wspolne typy Win/ATL/Ghidra) + bloki
z decompiled/x64/<mod>/types.h, ktorych nazwy nie wystepuja jeszcze w bazie.
"""
import os, re, shutil, sys

ROOT = r"C:\Users\User\Documents\windowsphotoviewerdecompile"
X64 = os.path.join(ROOT, "port", "x64")
name = sys.argv[1]
mod = os.path.join(X64, name)
dec = os.path.join(ROOT, "decompiled", "x64", name)
force = "--force" in sys.argv

def defined_names(text):
    names = set()
    for m in re.finditer(r"\b(?:struct|union|enum|class)\s+(\w+)\s*\{", text):
        names.add(m.group(1))
    for m in re.finditer(r"\b(?:struct|union|enum|class)\s+(\w+)\s*;", text):
        names.add(m.group(1))
    for m in re.finditer(r"typedef[^;{}]*?\b(\w+)\s*(?:,\s*\*?\w+\s*)*;", text):
        names.add(m.group(1))
    for m in re.finditer(r"typedef[^;{}]*\n?[^;{}]*?\b(\w+)\s*;", text):
        names.add(m.group(1))
    return names

def blocks(text):
    """Dzieli plik typow na deklaracje (linia po linii, do konczacego ; na poziomie 0)."""
    out, cur, depth = [], [], 0
    for line in text.splitlines():
        if not cur and not line.strip():
            continue
        cur.append(line)
        depth += line.count("{") - line.count("}")
        if depth <= 0 and line.rstrip().endswith(";"):
            out.append("\n".join(cur))
            cur, depth = [], 0
    if cur:
        out.append("\n".join(cur))
    return out

if os.path.isdir(os.path.join(mod, "src")) and not force:
    print("modul juz istnieje (uzyj --force):", mod)
    sys.exit(0)

os.makedirs(mod, exist_ok=True)
dst = os.path.join(mod, "src")
if os.path.isdir(dst):
    shutil.rmtree(dst)
shutil.copytree(os.path.join(dec, "src"), dst)
for f in ("exports.txt", "functions.tsv", "globals.tsv", "strings.tsv", "imports.txt"):
    p = os.path.join(dec, f)
    if os.path.exists(p):
        shutil.copy2(p, os.path.join(mod, f))
if os.path.isdir(os.path.join(dec, "resources")):
    if os.path.isdir(os.path.join(mod, "resources")):
        shutil.rmtree(os.path.join(mod, "resources"))
    shutil.copytree(os.path.join(dec, "resources"), os.path.join(mod, "resources"))

for f in ("compat.h", "types.h"):
    shutil.copy2(os.path.join(X64, "photoAcq", f), os.path.join(mod, f))

base = open(os.path.join(X64, "photoAcq", "types_base.h"), encoding="utf-8", errors="replace").read()
seen = defined_names(base)
extra, skipped = [], 0
for b in blocks(open(os.path.join(dec, "types.h"), encoding="utf-8", errors="replace").read()):
    bn = defined_names(b)
    if bn & seen:
        skipped += 1
        continue
    seen |= bn
    extra.append(b)
open(os.path.join(mod, "types_base.h"), "w", encoding="utf-8", newline="\n").write(
    base + "\n" + "\n\n".join(extra) + "\n")
print("baza typow:", len(seen), "dodanych blokow:", len(extra), "pominietych:", skipped)

open(os.path.join(mod, "autoext.h"), "w", encoding="utf-8", newline="\n").write(
    "#ifndef X64_AUTOEXT_H\n#define X64_AUTOEXT_H\nextern GhidraExtAny _autoext_dummy;\n#endif\n")
open(os.path.join(mod, "autotypes.h"), "w", encoding="utf-8", newline="\n").write(
    "#ifndef X64_AUTOTYPES_H\n#define X64_AUTOTYPES_H\n#endif\n")
open(os.path.join(mod, "protos.h"), "w", encoding="utf-8", newline="\n").write(
    "#ifndef X64_PROTOS_H\n#define X64_PROTOS_H\n#endif\n")
print("gotowe:", mod)
