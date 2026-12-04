"""Zbiera bledy kompilacji calego modulu x64 do pliku i podsumowuje nazwy.

Uzycie: python x64_errors.py <katalog_modulu> [--dump _errors.txt]
"""
import os, glob, re, subprocess, sys, collections
from concurrent.futures import ThreadPoolExecutor

GPP = r'C:\msys64\ucrt64\bin\g++.exe'
mod = os.path.abspath(sys.argv[1])
files = sorted(glob.glob(os.path.join(mod, 'src', '**', '*.cpp'), recursive=True))


def comp(fn):
    r = subprocess.run([GPP, '-fsyntax-only', '-fpermissive', '-w', '-I' + mod, fn],
                       capture_output=True, text=True, errors='ignore')
    return fn, r.stderr


with ThreadPoolExecutor(max_workers=16) as ex:
    out = list(ex.map(comp, files))

dump = os.path.join(mod, '_errors.txt')
with open(dump, 'w', encoding='utf-8', newline='\n') as f:
    for fn, e in out:
        rel = os.path.relpath(fn, mod)
        for l in e.splitlines():
            if 'error:' in l:
                f.write(rel + '|' + l.replace('error: ', 'error: ').strip() + '\n')

undecl = collections.Counter()
for fn, e in out:
    for l in e.splitlines():
        m = re.search(r"error: '([A-Za-z_]\w*)' (?:was not declared in this scope|has not been declared)", l)
        if m:
            undecl[m.group(1)] += 1
print('plik:', dump)
print('nazw nieznanych:', len(undecl))
for k, v in undecl.most_common(40):
    print('%5d %s' % (v, k))
