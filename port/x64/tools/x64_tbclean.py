"""Czysci types_base.h: artefakty ".conflict" i duplikaty nazw pol w strukturach."""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
p = os.path.join(mod, "types_base.h")
L = open(p, encoding="utf-8", errors="replace").read().split("\n")
out = []
dropped = renamed = 0
seen = {}
in_struct = False
depth = 0
START = re.compile(r"^\s*(?:typedef\s+)?(?:struct|union|class)\s+\w+\s*\{")
MEMBER = re.compile(r"^\s*(.*?)\s*([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*;\s*$")
for line in L:
    if ".conflict" in line:
        dropped += 1
        continue
    if START.match(line):
        in_struct = True
        seen = {}
        depth = line.count("{") - line.count("}")
        out.append(line)
        continue
    if in_struct:
        depth += line.count("{") - line.count("}")
        mm = MEMBER.match(line)
        if mm and "(" not in line and line.count(";") == 1:
            name = mm.group(2)
            if name in seen:
                seen[name] += 1
                new = "%s_%d" % (name, seen[name])
                line = re.sub(r"\b%s\b" % re.escape(name), new, line, count=1)
                renamed += 1
            else:
                seen[name] = 1
        if depth <= 0:
            in_struct = False
    out.append(line)
open(p, "w", encoding="utf-8", newline="\n").write("\n".join(out))
print("%s: .conflict %d, pol przemianowanych %d" % (os.path.basename(mod), dropped, renamed))
