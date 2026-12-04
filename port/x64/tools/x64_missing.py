"""Dopisuje do autoext.h deklaracje brakujacych symboli (rundami, bulk).

W odroznieniu od x64_fix.py (jeden plik) dziala na calym module naraz.

Uzycie: python x64_missing.py <katalog_modulu> [--rounds N] [--apply]
"""
import os, glob, re, subprocess, sys, collections
from concurrent.futures import ThreadPoolExecutor

GPP = r'C:\msys64\ucrt64\bin\g++.exe'
mod = os.path.abspath(sys.argv[1])
rounds = int(sys.argv[sys.argv.index('--rounds') + 1]) if '--rounds' in sys.argv else 3
apply = '--apply' in sys.argv
autoext = os.path.join(mod, 'autoext.h')
files = sorted(glob.glob(os.path.join(mod, 'src', '**', '*.cpp'), recursive=True))

tb = open(os.path.join(mod, 'types_base.h'), encoding='utf-8', errors='replace').read()
types = set(re.findall(r'\b(?:struct|union|enum)\s+(\w+)\s*[;{]', tb))
types |= set(re.findall(r'typedef[^;]*?([A-Za-z_]\w*)\s*(?:,|;)', tb))
types |= set(re.findall(r'\(\s*[^)]*\*\s*(\w+)\s*\)\s*(?:,|;)', tb))


def comp(fn):
    r = subprocess.run([GPP, '-fsyntax-only', '-fpermissive', '-w', '-I' + mod, fn],
                       capture_output=True, text=True, errors='ignore')
    return fn, r.stderr


def read_autoext():
    return open(autoext, encoding='utf-8', errors='replace').read()


def existing_names(s):
    return set(re.findall(r'^extern GhidraExtAny (\w+);', s, re.M)) | \
           set(re.findall(r'^extern GhidraVftableAny (\w+);', s, re.M)) | \
           set(re.findall(r'^GhidraRet (\w+)\(', s, re.M))


def add_lines(names):
    s = read_autoext()
    known = existing_names(s)
    new = []
    for n, kind, isfunc in names:
        if n in known or n in types:
            continue
        known.add(n)
        if kind == 'type':
            new.append('struct %s;' % n)
        elif isfunc:
            new.append('GhidraRet %s(...);' % n)
        elif kind == 'vft':
            new.append('extern GhidraVftableAny %s;' % n)
        else:
            new.append('extern GhidraExtAny %s;' % n)
    if new and apply:
        s = s.replace('#endif', '\n'.join(new) + '\n#endif')
        open(autoext, 'w', encoding='utf-8', newline='\n').write(s)
    return len(new)


for rnd in range(rounds):
    with ThreadPoolExecutor(max_workers=16) as ex:
        out = list(ex.map(comp, files))
    errs = collections.OrderedDict()
    for fn, e in out:
        src = open(fn, encoding='utf-8', errors='replace').read().splitlines()
        for l in e.splitlines():
            m = re.search(r":(\d+):\d+: error: '([A-Za-z_]\w*)' (?:was not declared in this scope|has not been declared)", l)
            if not m:
                continue
            ln, name = int(m.group(1)), m.group(2)
            line = src[ln - 1] if ln - 1 < len(src) else ''
            nxt = src[ln] if ln < len(src) else ''
            ctx = line + ' ' + nxt
            isfunc = bool(re.search(r'(?<![\w.>])' + re.escape(name) + r'\s*\(', ctx))
            istype = bool(re.search(r'\(\s*' + re.escape(name) + r'\s*\*', ctx)) or \
                     bool(re.search(r'\b' + re.escape(name) + r'\s*\*\s*[A-Za-z_]', nxt))
            kind = 'vft' if name.startswith('_vftable') else ('type' if istype and not isfunc else 'data')
            if name not in errs:
                errs[name] = (name, kind, isfunc)
    total_err = sum(1 for _, e in out for l in e.splitlines() if 'error:' in l)
    added = add_lines(errs.values())
    print('runda', rnd, 'bledow', total_err, 'brakujacych nazw', len(errs), 'dodanych', added)
    if not added:
        break
