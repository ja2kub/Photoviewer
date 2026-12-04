"""Rownolegly -fsyntax-only dla modulu portu x64.

Uzycie: python x64_check.py <katalog_modulu>
"""
import os, glob, re, subprocess, sys, collections
from concurrent.futures import ThreadPoolExecutor

GPP = r'C:\msys64\ucrt64\bin\g++.exe'
mod = os.path.abspath(sys.argv[1])
files = glob.glob(os.path.join(mod, 'src', '**', '*.cpp'), recursive=True)


def comp(fn):
    r = subprocess.run([GPP, '-fsyntax-only', '-fpermissive', '-w', '-I' + mod, fn],
                       capture_output=True, text=True, errors='ignore')
    return fn, r.stderr, r.returncode


with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))

total = clean = 0
cats = collections.Counter()
errs = []
for fn, e, rc in out:
    n = sum(1 for l in e.splitlines() if 'error:' in l)
    if rc != 0 and n == 0:
        n = 1
    for l in e.splitlines():
        m = re.search(r'error: (.*)', l)
        if m:
            cats[re.sub(r"'[^']*'", "'X'", m.group(1))[:90]] += 1
    total += n
    clean += 1 if n == 0 else 0
    if n:
        errs.append((fn, n, e))
print('%s [x64]: files %d clean %d errors %d' % (os.path.basename(mod), len(out), clean, total))
for fn, n, e in sorted(errs, key=lambda x: -x[1])[:5]:
    print('--', n, os.path.relpath(fn, mod))
    for l in [l for l in e.splitlines() if 'error:' in l][:4]:
        print('   ', l.split('error:', 1)[1].strip()[:160])
for k, v in cats.most_common(8):
    print('%5d  %s' % (v, k))
sys.exit(1 if total else 0)
