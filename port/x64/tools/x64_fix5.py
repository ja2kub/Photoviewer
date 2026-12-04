"""Koncowe poprawki: resztki void, przypisania do struktur, <unnamed-type->,
niezgodnosci typow argumentow, kolizje autoext z definicjami funkcji.

Uzycie: python x64_fix5.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
stats = {"void": 0, "op": 0, "unnamed": 0, "conv": 0, "prune": 0}

# --- (3) <unnamed-type-X> ---
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    for f in fs:
        if not f.endswith(".cpp"):
            continue
        p = os.path.join(dp, f)
        s = open(p, encoding="utf-8", errors="replace").read()
        s2, k = re.subn(r"<unnamed-type-(\w+)>", r"__unnamed_type_\1", s)
        if k:
            stats["unnamed"] += k
            if apply:
                open(p, "w", encoding="utf-8", newline="\n").write(s2)

# --- (1) resztki void: "(cast)call(), 0;" ---
VOID_FRAG = re.compile(r"^(\s*)\([A-Za-z_]\w* \*\)([A-Za-z_]\w*\(.*\)),\s*0;\s*$")
n = 0
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    for f in fs:
        if not f.endswith(".cpp"):
            continue
        p = os.path.join(dp, f)
        lines = open(p, encoding="utf-8", errors="replace").read().splitlines()
        changed = False
        for i, l in enumerate(lines):
            m = VOID_FRAG.match(l)
            if m:
                lines[i] = m.group(1) + m.group(2) + ";"
                n += 1
                changed = True
        if changed and apply:
            open(p, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")
stats["void"] = n

# --- (4) autoext: usun dane, ktore sa funkcjami w zrodlach ---
srcnames = set()
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    for f in fs:
        if f.endswith(".cpp"):
            s = open(os.path.join(dp, f), encoding="utf-8", errors="replace").read()
            srcnames |= set(re.findall(r"^[A-Za-z_][\w \*]*?([A-Za-z_]\w*)\s*\([^;]*\)\s*$", s, re.M))
ae = os.path.join(mod, "autoext.h")
lines = open(ae, encoding="utf-8", errors="replace").read().splitlines()
out = []
for l in lines:
    m = re.match(r"extern GhidraExtAny (\w+);", l)
    if m and m.group(1) in srcnames:
        stats["prune"] += 1
        continue
    out.append(l)
if stats["prune"] and apply:
    open(ae, "w", encoding="utf-8", newline="\n").write("\n".join(out) + "\n")

# --- (2), (5) na podstawie raportu bledow ---
dump = os.path.join(mod, "_errors.txt")
if os.path.exists(dump):
    OP = re.compile(r"^(\S[^|]*)\|.*:(\d+):\d+: error: no match for 'operator=' \(operand types are '[^']*' and '[^']*'\)")
    CV = re.compile(r"^(\S[^|]*)\|.*:(\d+):(\d+): error: cannot convert '[^']*' to '([^']*)'")
    op_todo, cv_todo = {}, {}
    for l in open(dump, encoding="utf-8", errors="replace"):
        m = OP.search(l)
        if m:
            op_todo.setdefault(os.path.join(mod, m.group(1).strip()), set()).add(int(m.group(2)))
            continue
        m = CV.search(l)
        if m:
            cv_todo.setdefault(os.path.join(mod, m.group(1).strip()), []).append(
                (int(m.group(2)), int(m.group(3)), m.group(4).split(" {aka")[0].strip()))
    ASG = re.compile(r"^(\s*)([^=;]+?)\s*=\s*(.+);\s*$")
    TOKEN = re.compile(r"[A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*|\[[^\]]*\])*")
    for path, items in op_todo.items():
        if not os.path.exists(path):
            continue
        lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
        changed = False
        for ln in items:
            if ln - 1 >= len(lines):
                continue
            m = ASG.match(lines[ln - 1])
            if not m:
                continue
            lines[ln - 1] = "%smemset(&(%s), (int)(%s), sizeof(%s));" % (m.group(1), m.group(2), m.group(3), m.group(2))
            stats["op"] += 1
            changed = True
        if changed and apply:
            open(path, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")
    for path, items in cv_todo.items():
        if not os.path.exists(path):
            continue
        lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
        changed = False
        for ln, col, typ in sorted(set(items), reverse=True):
            if ln - 1 >= len(lines):
                continue
            line = lines[ln - 1]
            k = col - 1
            m = TOKEN.match(line, k)
            if not m:
                continue
            lines[ln - 1] = line[:k] + "(" + typ + ")(" + m.group(0) + ")" + line[m.end():]
            stats["conv"] += 1
            changed = True
        if changed and apply:
            open(path, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")
print("%s: void %d, operator= %d, unnamed %d, konwersje %d, autoext %d" %
      (os.path.basename(mod), stats["void"], stats["op"], stats["unnamed"], stats["conv"], stats["prune"]))
