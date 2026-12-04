"""Naprawy types_base.h po typessort/typemangle (x64).

Uzycie: python x64_tbfix.py <katalog_modulu>
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
p = os.path.join(mod, "types_base.h")
s = open(p, encoding="utf-8", errors="replace").read()
n1 = len(re.findall(r"^enum \w+;$", s, re.M))
s = re.sub(r"^enum \w+;$\n?", "", s, flags=re.M)
n2 = len(re.findall(r"^typedef .*image-base-relative.*$", s, re.M))
s = re.sub(r"^typedef .*image-base-relative.*$\n?", "", s, flags=re.M)
s = s.replace(" *32 __((image-base-relative))", " *")
n3 = 0
def rep(m):
    global n3
    n3 += 1
    return "typedef int %s;" % m.group(2)
s = re.sub(r"^typedef enum (\w+) (\w+);$", rep, s, flags=re.M)
open(p, "w", encoding="utf-8", newline="\n").write(s)
print("%s: enum-fwd %d, image-base %d, typedef-enum->int %d" % (os.path.basename(mod), n1, n2, n3))
