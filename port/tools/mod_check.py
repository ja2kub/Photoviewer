"""Równoległy -fsyntax-only dla dowolnego modułu portu.

Użycie: python mod_check.py <katalog_modułu> [x64|x86] [pliki...]
"""
import os, glob, re, subprocess, sys, collections
from concurrent.futures import ThreadPoolExecutor

ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
TOOLCHAIN = {'x64': r'C:\msys64\ucrt64\bin', 'x86': r'C:\msys64\mingw32\bin'}

mod = os.path.abspath(sys.argv[1])
arch = sys.argv[2] if len(sys.argv) > 2 else 'x64'
BIN = TOOLCHAIN[arch]
env = dict(os.environ, PATH=BIN + os.pathsep + os.environ.get('PATH', ''))
GPP = os.path.join(BIN, 'g++.exe')
files = [os.path.join(mod, f) for f in sys.argv[3:]] or \
    glob.glob(os.path.join(mod, 'src', '**', '*.cpp'), recursive=True) + [os.path.join(mod, 'globals.cpp')]


def comp(fn):
    r = subprocess.run([GPP, '-fsyntax-only', '-fpermissive', '-w', '-I' + mod, fn],
                       capture_output=True, text=True, errors='ignore', env=env)
    return fn, r.stderr, r.returncode


with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
total = clean = 0
cats = collections.Counter()
errs = []
for fn, e, rc in out:
    n = sum(1 for l in e.splitlines() if 'error:' in l)
    if rc != 0 and n == 0:
        n = 1  # kompilator padł bez komunikatu (np. brak DLL toolchainu)
    for l in e.splitlines():
        m = re.search(r'error: (.*)', l)
        if m:
            cats[re.sub(r"'[^']*'", "'X'", m.group(1))[:90]] += 1
    total += n
    if n == 0: clean += 1
    else: errs.append((fn, n, e))
print('%s [%s]: files %d clean %d errors %d' % (os.path.basename(mod), arch, len(out), clean, total))
for fn, n, e in sorted(errs, key=lambda x: -x[1])[:6]:
    print('--', n, os.path.relpath(fn, mod))
    for l in [l for l in e.splitlines() if 'error:' in l][:4]:
        print('   ', l.split('error:', 1)[1].strip()[:160])
for k, v in cats.most_common(10):
    print('%5d  %s' % (v, k))
log = os.path.join(ROOT, 'port', 'logs', 'check_%s_%s.txt' % (os.path.basename(mod), arch))
open(log, 'w', encoding='utf-8').write('\n'.join('=== %s (%d)\n%s' % (fn, n, e) for fn, n, e in errs))
sys.exit(1 if total else 0)
