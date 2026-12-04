"""Wylacza (stubuje) funkcje, ktore nadal sie nie kompiluja - ostatnia faza portu.

Dla kazdego bledu znajduje otaczajaca funkcje (sygnatura + '{') i zastepuje
cialo napisem '{ }' (void) albo '{ return 0; }' (inne typy). Nazwy trafiaja do
port/<mod>/_disabled.txt.

Uzycie: python x64_disable_funcs.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
dump = os.path.join(mod, "_errors.txt")
if not os.path.exists(dump):
    print("brak _errors.txt")
    sys.exit(0)

errs = {}
for l in open(dump, encoding="utf-8", errors="replace"):
    m = re.match(r"^(\S[^|]*)\|.*:(\d+):\d+: error:", l)
    if not m:
        continue
    errs.setdefault(os.path.join(mod, m.group(1).strip()), set()).add(int(m.group(2)))

disabled = []
for path, lns in errs.items():
    if not os.path.exists(path):
        continue
    lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
    # zbierz zakresy cial funkcji zawierajacych bledy
    spans = {}
    for ln in sorted(lns):
        i = ln - 1
        if i >= len(lines):
            continue
        # znajdz '{' otwierajacy cialo (cofajac sie, ale nie przez zamkniete bloki)
        j = i
        while j >= 0 and lines[j].strip() != "{":
            if lines[j].strip() == "}" and j < i:
                break
            j -= 1
        if j < 0 or lines[j].strip() != "{":
            continue
        # sygnatura: cofajac sie przez niepuste linie
        k = j - 1
        while k >= 0 and lines[k].strip() == "":
            k -= 1
        sig_end = k
        sig_start = k
        while sig_start > 0 and lines[sig_start - 1].strip() != "":
            sig_start -= 1
        sig = " ".join(lines[sig_start:sig_end + 1])
        # koniec ciala
        depth = 0
        end = j
        while end < len(lines):
            depth += lines[end].count("{") - lines[end].count("}")
            if depth <= 0:
                break
            end += 1
        mname = re.findall(r"([A-Za-z_]\w*)\s*\(", sig)
        name = mname[0] if mname else "?"
        ret_void = bool(re.match(r"\s*void\b", lines[sig_start]))
        spans[(j, end)] = (name, ret_void)

    if not spans:
        continue
    changed = False
    for (j, end) in sorted(spans, reverse=True):
        name, ret_void = spans[(j, end)]
        body = ["{", "}"]
        disabled.append("%s: %s" % (os.path.relpath(path, mod), name))
        lines[j:end + 1] = body
        changed = True
    if changed and apply:
        open(path, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")

if disabled and apply:
    with open(os.path.join(mod, "_disabled.txt"), "a", encoding="utf-8", newline="\n") as f:
        for d in disabled:
            f.write(d + "\n")
print("%s: wylaczonych funkcji %d" % (os.path.basename(mod), len(disabled)))
