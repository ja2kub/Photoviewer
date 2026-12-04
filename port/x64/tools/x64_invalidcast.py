"""Naprawia 'invalid cast from type A to type B' -> GhidraCast<B>(operand).

Uzycie: python x64_invalidcast.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
dump = os.path.join(mod, "_errors.txt")
if not os.path.exists(dump):
    print("brak _errors.txt")
    sys.exit(0)

pat = re.compile(r"^(\S[^|]*)\|.*:(\d+):\d+: error: invalid cast from type '([^']*)'(?: \{aka '[^']*'\})? to type '([^']*)'")
todo = {}
for l in open(dump, encoding="utf-8", errors="replace"):
    m = pat.search(l)
    if not m:
        continue
    f, ln, src, dst = m.group(1).strip(), int(m.group(2)), m.group(3), m.group(4)
    dst = dst.split(" {aka")[0].strip()
    todo.setdefault(os.path.join(mod, f), set()).add((ln, dst))

TOKEN = re.compile(r"[&*!~+-]*(?:[A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*|\[[^\]]*\])*|0[xX][0-9a-fA-F]+|\d+(?:[uUlL]+)?)")


def match_paren(s, i):
    depth = 0
    j = i
    while j < len(s):
        c = s[j]
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
            if depth == 0:
                return j
        j += 1
    return -1


n = 0
for path, items in todo.items():
    if not os.path.exists(path):
        continue
    lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
    changed = False
    for ln, dst in sorted(items, reverse=True):
        if ln - 1 >= len(lines):
            continue
        line = lines[ln - 1]
        # wzorzec kasty (B) lub (B *) z dowolnymi spacjami
        parts = [p for p in re.split(r"(\W)", dst) if p.strip()]
        body = r"\s*".join(re.escape(p) for p in parts)
        mm = re.search(r"\(\s*" + body + r"\s*\)", line)
        if not mm:
            continue
        k = mm.end()
        if line.startswith("(", k):
            end = match_paren(line, k)
            if end < 0:
                continue
            operand = line[k:end + 1]
            line = line[:mm.start()] + "GhidraCast<" + dst + ">" + operand + line[end + 1:]
            lines[ln - 1] = line
            n += 1
            changed = True
            continue
        tm = TOKEN.match(line, k)
        if tm:
            line = line[:mm.start()] + "GhidraCast<" + dst + ">(" + tm.group(0) + ")" + line[tm.end():]
            lines[ln - 1] = line
            n += 1
            changed = True
    if changed and apply:
        open(path, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")
print("%s: invalid cast -> GhidraCast %d" % (os.path.basename(mod), n))
