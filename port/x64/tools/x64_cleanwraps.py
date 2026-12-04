import os, re, sys
base = os.path.join(os.path.abspath(sys.argv[1]), "src")
PAT = re.compile(r"^(\s*)\(\(\((.*)\), 0\), 0\);$")
n = 0
for dp, _, fs in os.walk(base):
    for f in fs:
        if not f.endswith(".cpp"):
            continue
        p = os.path.join(dp, f)
        lines = open(p, encoding="utf-8", errors="replace").read().splitlines()
        changed = False
        for i, l in enumerate(lines):
            m = PAT.match(l)
            if m:
                lines[i] = m.group(1) + m.group(2) + ";"
                n += 1
                changed = True
        if changed:
            open(p, "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")
print("wrapped void artifacts cleaned:", n)
