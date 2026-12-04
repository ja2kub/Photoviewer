"""Dopisuje/ucina argumenty w wywolaniach na podstawie protos.h.

Ghidra x64 gubi czesc argumentow ("too few arguments") albo dokleja smieciowe
("too many arguments"). Nazwe funkcji bierzemy z komunikatu GCC, liczbe
parametrow z protos.h, a wywolanie lokalizujemy po offsecie bledu - dziala
takze dla wywolan rozciagnietych na kilka linii.

Uzycie: python x64_argfix.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
dump = os.path.join(mod, "_errors.txt")
if not os.path.exists(dump):
    print("brak _errors.txt")
    sys.exit(0)
pt = open(os.path.join(mod, "protos.h"), encoding="utf-8", errors="replace").read()


def split_top(s):
    out, depth, cur = [], 0, ""
    for c in s:
        if c in "([{<":
            depth += 1
        elif c in ")]}>":
            depth -= 1
        if c == "," and depth == 0:
            out.append(cur)
            cur = ""
        else:
            cur += c
    if cur.strip():
        out.append(cur)
    return [x for x in out if x.strip()]


parms = {}
for m in re.finditer(r"^\s*(?:[\w:*&<>]+\s+)+?(\w+)\s*\(([^;]{0,400}?)\)\s*;\s*$", pt, re.M):
    params = split_top(m.group(2))
    if params and params != ["void"]:
        parms.setdefault(m.group(1), len(params))

PAT = re.compile(r"^(\S[^|]*)\|.*:(\d+):(\d+): error: (too few|too many) arguments to function '[^']*?([A-Za-z_]\w*)\s*\(")


def match_paren(s, i):
    depth = 0
    for j in range(i, len(s)):
        if s[j] == "(":
            depth += 1
        elif s[j] == ")":
            depth -= 1
            if depth == 0:
                return j
    return -1


todo = {}
for l in open(dump, encoding="utf-8", errors="replace"):
    m = PAT.match(l)
    if not m:
        continue
    todo.setdefault(os.path.join(mod, m.group(1).strip()), []).append(
        (int(m.group(2)), int(m.group(3)), m.group(5)))

total = 0
for path, items in todo.items():
    if not os.path.exists(path):
        continue
    text = open(path, encoding="utf-8", errors="replace").read()
    offs, acc = [], 0
    for ln in text.split("\n"):
        offs.append(acc)
        acc += len(ln) + 1
    for ln, col, name in sorted(set(items), reverse=True):
        if name not in parms or ln - 1 >= len(offs):
            continue
        pos = offs[ln - 1] + col - 1
        # najblizsze wywolanie NAME( w oknie +-600 znakow
        best = None
        for m in re.finditer(r"(?<![\w])" + re.escape(name) + r"\s*\(", text):
            d = abs(m.end() - pos)
            if best is None or d < best[0]:
                best = (d, m.end() - 1)
        if not best or best[0] > 600:
            continue
        o = best[1]
        e = match_paren(text, o)
        if e < 0:
            continue
        args = split_top(text[o + 1:e])
        want = parms[name]
        if len(args) < want:
            if args:
                text = text[:e] + ", 0" * (want - len(args)) + text[e:]
            else:
                text = text[:o + 1] + "0" + ", 0" * (want - 1) + text[e:]
        else:
            text = text[:o + 1] + ",".join(args[:want]) + text[e:]
        total += 1
        offs, acc = [], 0
        for ln2 in text.split("\n"):
            offs.append(acc)
            acc += len(ln2) + 1
    if apply:
        open(path, "w", encoding="utf-8", newline="\n").write(text)
print("%s: poprawionych wywolan %d (plikow %d)" % (os.path.basename(mod), total, len(todo)))