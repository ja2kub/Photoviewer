"""Zbiorcze poprawki: zbyt mala liczba argumentow, przypisania tablic,
bogusowe nazwy typow w kastach, artefakty &self->(self->...).

Uzycie: python x64_fix3.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = "--apply" in sys.argv
dump = os.path.join(mod, "_errors.txt")
tb = open(os.path.join(mod, "types_base.h"), encoding="utf-8", errors="replace").read()
types = set(re.findall(r"\b(?:struct|union|enum)\s+(\w+)\s*[;{]", tb))
types |= set(re.findall(r"typedef[^;]*?(\w+)\s*[;,]", tb))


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


def split_top(s):
    out, depth, cur = [], 0, ""
    for c in s:
        if c in "([{":
            depth += 1
        elif c in ")]}":
            depth -= 1
        if c == "," and depth == 0:
            out.append(cur)
            cur = ""
        else:
            cur += c
    if cur.strip():
        out.append(cur)
    return [x for x in out if x.strip()]


stats = {"args": 0, "arr": 0, "types": 0, "self": 0}

# --- (d) bogusowe typy w kastach ---
def fix_types(text):
    n = 0

    def rep(m):
        nonlocal n
        whole, t = m.group(0), m.group(1)
        if t in types:
            return whole
        first = t.split("_")[0]
        if first in types or first in ("int", "uint", "long", "ulong", "short", "ushort",
                                       "char", "uchar", "longlong", "ulonglong", "bool",
                                       "undefined", "undefined1", "undefined2", "undefined4",
                                       "undefined8", "byte", "word", "dword", "float", "double"):
            n += 1
            return "*(" + first + " *)"
        return whole
    return re.sub(r"\*\(([A-Za-z_]\w*) \*\)", rep, text), n


# --- (e) &self->(self->X < *(T *)((char *)&self->Y))) ---
SELF = re.compile(r"&self->\(self->(\w+) < \*\((\w+) \*\)\(\(char \*\)&self->(\w+)\)\)\)")


def fix_self(text):
    n = 0

    def rep(m):
        nonlocal n
        n += 1
        return "&self->%s < *(%s *)&self->%s)" % (m.group(1), m.group(2), m.group(3))
    return SELF.subn(rep, text)[0], n


# --- (a) za malo argumentow ---
ARG = re.compile(r"^(\S[^|]*)\|.*:(\d+):(\d+): error: too few arguments to function '(.*)'\s*$")
ARG_TODO = {}
for l in open(dump, encoding="utf-8", errors="replace"):
    m = ARG.search(l)
    if not m:
        continue
    sig = m.group(4)
    mm = re.search(r"([A-Za-z_]\w*)\s*\((.*)\)\s*$", sig)
    if not mm:
        continue
    name = mm.group(1)
    params = split_top(mm.group(2))
    if params == ["void"]:
        params = []
    ARG_TODO.setdefault(os.path.join(mod, m.group(1).strip()), []).append(
        (int(m.group(2)), int(m.group(3)), name, len(params)))

# --- (b) invalid array assignment ---
ARR = re.compile(r"^(\S[^|]*)\|.*:(\d+):\d+: error: invalid array assignment")
ARR_TODO = {}
for l in open(dump, encoding="utf-8", errors="replace"):
    m = ARR.search(l)
    if m:
        ARR_TODO.setdefault(os.path.join(mod, m.group(1).strip()), set()).add(int(m.group(2)))

ASG = re.compile(r"^(\s*)([^=]+?)\s*=\s*(.+);\s*$")
paths = set(ARG_TODO) | set(ARR_TODO)
for path in paths:
    if not os.path.exists(path):
        continue
    lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
    changed = False
    for ln, col, name, nparams in ARG_TODO.get(path, []):
        if ln - 1 >= len(lines):
            continue
        line = lines[ln - 1]
        start = 0
        while True:
            idx = line.find(name + "(", start)
            if idx < 0:
                break
            open_par = idx + len(name)
            end = match_paren(line, open_par)
            if end < 0:
                break
            if open_par <= col - 1 <= end + 1:
                args = split_top(line[open_par + 1:end])
                missing = nparams - len(args)
                if missing > 0:
                    extra = ", 0" * missing
                    lines[ln - 1] = line[:end] + extra + line[end:]
                    stats["args"] += 1
                    changed = True
                break
            start = open_par + 1
    for ln in ARR_TODO.get(path, []):
        if ln - 1 >= len(lines):
            continue
        m = ASG.match(lines[ln - 1])
        if not m:
            continue
        lhs, rhs = m.group(2), m.group(3)
        rhs_ref = rhs if rhs.startswith("*") else "&(" + rhs + ")"
        lines[ln - 1] = "%smemcpy(&(%s), %s, sizeof(%s));" % (m.group(1), lhs, rhs_ref, lhs)
        stats["arr"] += 1
        changed = True
    if changed and apply:
        open(path, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")

# (d)/(e) dla wszystkich plikow
for dp, _, fs in os.walk(os.path.join(mod, "src")):
    for f in fs:
        if not f.endswith(".cpp"):
            continue
        p = os.path.join(dp, f)
        s = open(p, encoding="utf-8", errors="replace").read()
        s2, a = fix_types(s)
        s2, b = fix_self(s2)
        if a or b:
            stats["types"] += a
            stats["self"] += b
            if apply:
                open(p, "w", encoding="utf-8", newline="\n").write(s2)
print("%s: argumenty %d, tablice %d, typy %d, self %d" % (os.path.basename(mod), stats["args"], stats["arr"], stats["types"], stats["self"]))
