"""Dopisuje brakujace pola struktur do types_base.h na podstawie raportu bledow GCC.

Uzycie: python x64_memberadd.py <katalog_modulu> [--rounds N] [--apply]
"""
import os, re, subprocess, sys

Q = chr(39)
mod = os.path.abspath(sys.argv[1])
tools = os.path.dirname(os.path.abspath(__file__))
apply = "--apply" in sys.argv
rounds = int(sys.argv[sys.argv.index("--rounds") + 1]) if "--rounds" in sys.argv else 2
tb = os.path.join(mod, "types_base.h")
dump = os.path.join(mod, "_errors.txt")
pat1 = re.compile(Q + "([^" + Q + "]*)" + Q + " [{]aka " + Q + "struct (\w+)" + Q + "[}] has no member named " + Q + "(\w+)" + Q)
pat2 = re.compile(Q + "struct (\w+)" + Q + " has no member named " + Q + "(\w+)" + Q)


def block_span(lines, name):
    start = re.compile("^[ \t]*(?:typedef[ \t]+)?struct " + re.escape(name) + "[ \t]*[{]")
    for i, l in enumerate(lines):
        if start.match(l):
            depth = 0
            j = i
            while j < len(lines):
                depth += lines[j].count("{") - lines[j].count("}")
                if depth <= 0:
                    return i, j
                j += 1
    return None


for rnd in range(rounds):
    subprocess.run([sys.executable, os.path.join(tools, "x64_errors.py"), mod], capture_output=True, text=True, errors="ignore")
    need = {}
    if os.path.exists(dump):
        for l in open(dump, encoding="utf-8", errors="replace"):
            m = pat1.search(l)
            if m:
                need.setdefault(m.group(2), set()).add(m.group(3))
                continue
            m = pat2.search(l)
            if m:
                need.setdefault(m.group(1), set()).add(m.group(2))
    lines = open(tb, encoding="utf-8", errors="replace").read().split("\n")
    added = 0
    for sname, fields in sorted(need.items()):
        span = block_span(lines, sname)
        if not span:
            continue
        a, b = span
        body = "\n".join(lines[a:b])
        want = [f for f in sorted(fields) if not re.search("\\b" + re.escape(f) + "\\b", body)]
        if not want:
            continue
        lines[b:b] = ["    undefined8 " + f + ";" for f in want]
        added += len(want)
    if apply and added:
        open(tb, "w", encoding="utf-8", newline="\n").write("\n".join(lines))
    print("runda", rnd, "pol dodanych", added)
    if not added:
        break
