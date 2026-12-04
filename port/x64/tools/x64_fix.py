"""Pipeline x64: sanityzacja zrodel, thunki, prototypy, brakujace deklaracje.

Uzycie: python x64_fix.py <katalog_modulu> <plik.cpp> [--apply]
"""
import os, re, subprocess, sys

GPP = r'C:\msys64\ucrt64\bin\g++.exe'
mod = os.path.abspath(sys.argv[1])
src = os.path.abspath(sys.argv[2])
apply = '--apply' in sys.argv
autoext_path = os.path.join(mod, 'autoext.h')
protos_path = os.path.join(mod, 'protos.h')


def src_files(mod):
    for dp, _, fs in os.walk(os.path.join(mod, 'src')):
        for f in fs:
            if f.endswith('.cpp'):
                yield os.path.join(dp, f)


def sanitize_backticks(mod):
    n = 0
    for p in src_files(mod):
        s = open(p, encoding='utf-8', errors='replace').read()
        s, a = re.subn(r"&\x60([^\x60']+)'::__l2::(\w+)", r'&GhidraQ_\1_\2', s)
        s, b = re.subn(r"\x60([^\x60']+)'::__l2::(\w+)", r'GhidraQ_\1_\2', s)
        s, c = re.subn(r"\x60([^\x60' ]+)'", r'GhidraQ_\1', s)
        s, d = re.subn(r'GhidraQ_(\w+)::__l\d+::(\w+)', r'GhidraQ_\1_\2', s)
        n += a + b + c + d
        if (a or b or c or d) and apply:
            open(p, 'w', encoding='utf-8', newline='\n').write(s)
    return n


def strip_thunks(mod):
    removed = 0
    for p in src_files(mod):
        s = open(p, encoding='utf-8', errors='replace').read()
        parts = re.split(r'(?=^// =+\r?\n// [^\r\n]+\r?\n// Address: )', s, flags=re.M)
        out = [parts[0]]
        for part in parts[1:]:
            m = re.search(r'^// =+\r?\n// ([^\r\n]+)\r?\n// Address:', part)
            name = m.group(1).strip() if m else ''
            if ('Treating indirect jump as call' in part and name) or name == 'atexit':
                removed += 1
                continue
            out.append(part)
        if removed and apply:
            open(p, 'w', encoding='utf-8', newline='\n').write(''.join(out))
    return removed


def clean_sig(block):
    b = re.sub(r'/\*.*?\*/', ' ', block, flags=re.S)
    b = '\n'.join(l for l in b.splitlines() if not l.strip().startswith('//'))
    return re.sub(r'\s+', ' ', b).strip()


def regen_protos(mod):
    protos = []
    seen = set()
    for p in src_files(mod):
        txt = open(p, encoding='utf-8', errors='replace').read()
        parts = re.split(r'(?=^// =+\r?\n// )', txt, flags=re.M)
        for part in parts[1:]:
            if '// Address:' not in part:
                continue
            idx = part.find('{')
            if idx < 0:
                continue
            sig = clean_sig(part[:idx])
            if not sig or '_func_' in sig or '\x60' in sig or '~' in sig:
                continue
            mm = re.search(r'([A-Za-z_]\w*)\s*\([^()]*\)\s*$', sig)
            if not mm:
                continue
            name = mm.group(1)
            if not re.fullmatch(r'[A-Za-z_]\w*', name):
                continue
            if sig in seen:
                continue
            seen.add(sig)
            protos.append(sig + ';')
    if apply:
        open(protos_path, 'w', encoding='utf-8', newline='\n').write(
            '#ifndef X64_PROTOS_H\n#define X64_PROTOS_H\n' + '\n'.join(protos) + '\n#endif\n')
    return len(protos)


def compile_file():
    r = subprocess.run([GPP, '-fsyntax-only', '-fpermissive', '-w', '-I' + mod, src],
                       capture_output=True, text=True, errors='ignore')
    return r.stderr


def source_line(fn, ln):
    try:
        return open(fn, encoding='utf-8', errors='replace').read().splitlines()[ln - 1]
    except Exception:
        return ''


def add_decl(name, kind):
    s = open(autoext_path, encoding='utf-8', errors='replace').read()
    if re.search(r'\b%s\b' % re.escape(name), s):
        return False
    line = ('GhidraExtAny %s(...);' % name) if kind == 'func' else ('extern GhidraExtAny %s;' % name)
    s = s.replace('#endif', line + '\n#endif')
    open(autoext_path, 'w', encoding='utf-8', newline='\n').write(s)
    return True



def clean_autoext_conflicts(mod):
    try:
        protos = open(protos_path, encoding='utf-8', errors='replace').read()
    except FileNotFoundError:
        return 0
    names = set(re.findall(r'([A-Za-z_]\w*)\s*\([^()]*\)\s*;', protos))
    s = open(autoext_path, encoding='utf-8', errors='replace').read().splitlines()
    out = []
    removed = 0
    for l in s:
        m = re.match(r'(?:extern GhidraExtAny|GhidraExtAny) (\w+)', l)
        if m and m.group(1) in names:
            removed += 1
            continue
        out.append(l)
    if removed:
        open(autoext_path, 'w', encoding='utf-8', newline='\n').write('\n'.join(out) + '\n')
    return removed


print('autoext po protos:', clean_autoext_conflicts(mod))
print('thunki:', strip_thunks(mod))
print('backticki:', sanitize_backticks(mod))
print('prototypy:', regen_protos(mod))

err = compile_file()
missing = []
for l in err.splitlines():
    m = re.search(r'^(.*?):(\d+):(\d+): error: \'([A-Za-z_]\w*)\' (?:was not declared in this scope|has not been declared)', l)
    if not m:
        continue
    fn, ln, name = m.group(1), int(m.group(2)), m.group(4)
    kind = 'func' if re.search(r'\b%s\s*\(' % re.escape(name), source_line(fn, ln)) else 'data'
    missing.append((name, kind))

added = 0
for name, kind in missing:
    if add_decl(name, kind):
        added += 1
print('dodane deklaracje:', added, 'bledow przed:', err.count('error:'))