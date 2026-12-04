"""Dokancza konwersje GhidraCast: GhidraCast<T>operand -> GhidraCast<T>(operand).

Po x64_castfix.py (wersja bez nawiasow) zostaja wyrazenia bez nawiasow.

Uzycie: python x64_castfix2.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
HEAD = re.compile(r"GhidraCast<(\w+)>\s*(?!\()")
TOKEN = re.compile(r"(?:[A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*|\[[^\]]*\])*|0[xX][0-9a-fA-F]+|\d+(?:[uUlL]+)?)")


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
files = []
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    files += [os.path.join(dp, f) for f in fs if f.endswith(".cpp")]
for p in files:
    s = open(p, encoding="utf-8", errors="replace").read()
    out = []
    i = 0
    changed = False
    while True:
        m = HEAD.search(s, i)
        if not m:
            out.append(s[i:])
            break
        out.append(s[i:m.end()])
        k = m.end()
        if s.startswith("(", k):
            end = match_paren(s, k)
            if end > 0:
                out.append("(" + s[k + 1:end] + ")")
                i = end + 1
                n += 1
                changed = True
                continue
        tm = TOKEN.match(s, k)
        if tm:
            out.append("(" + tm.group(0) + ")")
            i = tm.end()
            n += 1
            changed = True
            continue
        i = k
    if changed and apply:
        open(p, "w", encoding="utf-8", newline="\n").write("".join(out))
print("%s: GhidraCast z nawiasami %d" % (os.path.basename(mod), n))
