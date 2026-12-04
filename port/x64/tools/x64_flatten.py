"""Splaszcza kwalifikatory klas w zrodlach x64 (Sqm::X -> Sqm__X) i this->self.

Uzycie: python x64_flatten.py <katalog_modulu> [--apply]
"""
import os, re, sys

mod = os.path.abspath(sys.argv[1])
apply = '--apply' in sys.argv
KEEP = {'std', '__gnu_cxx'}


def flatten(s):
    n = 0
    # Class::_vftable__for__X -> globalna _vftable__for__X (nie sklejamy z klasa)
    s, kv = re.subn(r'[A-Za-z_]\w*\s*::\s*(_vftable__for__[A-Za-z0-9_]+)', r'\1', s)
    n += kv
    for _ in range(8):
        def rep(m):
            ns, mem = m.group(1), m.group(2)
            if ns in KEEP:
                return m.group(0)
            return ns + '__' + mem
        # kwalifikator moze byc rozbity na dwie linie (X\n :: Y) po manglingu szablonow
        s2, k = re.subn(r'(?<![\w:])([A-Za-z_]\w*)\s*::\s*([A-Za-z_]\w*)', rep, s)
        n += k
        if not k:
            break
        s = s2
    # sklej kwalifikator rozbity na dwie linie (X::\n Y)
    s, k2 = re.subn(r'([A-Za-z_]\w*)\s*::\s*\r?\n[ \t]*([A-Za-z_]\w*)', r'\1__\2', s)
    n += k2
    s, k3 = re.subn(r'\bthis\b', 'self', s)
    return s, n + k3


total = 0
targets = []
for dp, _, fs in os.walk(os.path.join(mod, 'src')):
    targets += [os.path.join(dp, f) for f in fs if f.endswith('.cpp')]
# protos.h jest generowany z definicji (manglowna nazwa klasy + ::metoda),
# wiec musi byc splaszczony tak samo jak zrodla
protos = os.path.join(mod, 'protos.h')
if os.path.exists(protos):
    targets.append(protos)
for p in targets:
    s = open(p, encoding='utf-8', errors='replace').read()
    s2, k = flatten(s)
    total += k
    if k and apply:
        open(p, 'w', encoding='utf-8', newline='\n').write(s2)
print('%s: zamian %d (zapis: %s)' % (os.path.basename(mod), total, 'tak' if apply else 'nie'))
