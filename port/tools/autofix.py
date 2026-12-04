import os, re, subprocess, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT, 'src', '**', '*.cpp'), recursive=True)
known_types = set(); known_ext = set(); known_vars = set()
KW = set('alignas alignof asm auto bool break case catch char class const constexpr continue default delete do double else enum explicit export extern false float for friend goto if inline int long mutable namespace new noexcept operator private protected public register return short signed sizeof static struct switch template this throw true try typedef typename union unsigned using virtual void volatile while wchar_t'.split())
def rewrite():
    with open(os.path.join(PORT, 'autotypes.h'), 'w', encoding='utf-8', newline='\n') as f:
        f.write('#ifndef PORT_AUTOTYPES_H\n#define PORT_AUTOTYPES_H\n')
        for t in sorted(known_types): f.write('typedef struct %s { char _pad[0x40]; } %s;\n' % (t, t))
        f.write('#endif\n')
    with open(os.path.join(PORT, 'autoext.h'), 'w', encoding='utf-8', newline='\n') as f:
        f.write('#ifndef PORT_AUTOEXT_H\n#define PORT_AUTOEXT_H\n')
        for n in sorted(known_ext): f.write('GhidraExtAny %s(...);\n' % n)
        for n in sorted(known_vars): f.write('extern GhidraExtAny %s;\n' % n)
        f.write('#endif\n')
for rnd in range(3):
    total = 0; types = set(); funcs = set(); vars = set()
    line_cache = {}
    for fn in files:
        r = subprocess.run([GPP, '-fsyntax-only', '-fpermissive', '-w', '-I' + PORT, fn], capture_output=True, text=True, errors='ignore')
        for line in r.stderr.splitlines():
            if 'error:' not in line: continue
            total += 1
            m = re.search(r"'([A-Za-z_]\w*)' (?:does not name a type|has not been declared)", line)
            if m and m.group(1) not in KW: types.add(m.group(1))
            m = re.search(r"'([A-Za-z_]\w*)' was not declared in this scope", line)
            if m:
                n = m.group(1)
                if n in KW: continue
                em = re.match(r'([^:]+):(\d+):', line)
                isfun = (n + '(') in line
                if em:
                    path, ln = em.group(1), int(em.group(2))
                    key = (path, ln)
                    if key not in line_cache:
                        try: line_cache[key] = open(path, encoding='utf-8', errors='ignore').read().splitlines()[ln-1]
                        except Exception: line_cache[key] = ''
                    isfun = (n + '(') in line_cache[key]
                (funcs if isfun else vars).add(n)
    print('round', rnd, 'errors', total, 'types', len(types), 'funcs', len(funcs), 'vars', len(vars))
    if not (types or funcs or vars): break
    known_types |= types; known_ext |= funcs; known_vars |= vars
    rewrite()
print('done')