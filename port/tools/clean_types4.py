import re, subprocess, os, shutil
ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT = os.path.join(ROOT, 'port', 'photoBase')
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
shutil.copy2(os.path.join(ROOT, 'build', 'transformed', 'PhotoBase', 'types.h'), os.path.join(PORT, 'types.h'))
cp = os.path.join(PORT, 'compat.h')
c = open(cp, encoding='utf-8').read()
if '#include <windows.h>' not in c:
    c = c.replace('#include <stdint.h>', '#define WIN32_LEAN_AND_MEAN\n#define NOMINMAX\n#include <windows.h>\n#include <stdint.h>')
if 'typedef unsigned int pointer32;' not in c:
    c = c.replace('typedef uint32_t pointer32;', 'typedef unsigned int pointer32;\ntypedef pointer32 ImageBaseOffset32;\n/* PORT_UNDEFS */')
elif 'ImageBaseOffset32' not in c:
    c = c.replace('typedef unsigned int pointer32;', 'typedef unsigned int pointer32;\ntypedef pointer32 ImageBaseOffset32;\n/* PORT_UNDEFS */')
open(cp, 'w', encoding='utf-8', newline='\n').write(c)
TH = os.path.join(PORT, 'types.h')
def probe():
    r = subprocess.run([GPP, '-fsyntax-only', '-fpermissive', '-w', '-I' + PORT, os.path.join(PORT, 'winprobe.cpp')], capture_output=True, text=True, errors='ignore')
    return r.stderr
def remove_struct_by_name(lines, name):
    pat = re.compile(r'^\s*(struct|union|enum)\s+' + re.escape(name) + r'\b.*\{')
    for i, l in enumerate(lines):
        if pat.match(l):
            depth = 0; j = i
            while j < len(lines):
                depth += lines[j].count('{') - lines[j].count('}')
                j += 1
                if depth <= 0: break
            del lines[i:j]
            return True
    return False
undefs = []
for rnd in range(15):
    err = probe()
    lines = open(TH, encoding='utf-8', errors='replace').read().splitlines()
    structs = set(re.findall(r"using typedef-name '([A-Za-z_]\w*)' after 'struct'", err))
    structs |= set(re.findall(r"redefinition of '(?:struct|union|enum) ([A-Za-z_]\w*)'", err))
    nums = []
    for m in re.finditer(r'types\.h:(\d+):\d+: error: expected (?:identifier|unqualified-id|\}) before numeric constant', err):
        ln = int(m.group(1)) - 1
        if 0 <= ln < len(lines):
            mm = re.match(r'\s*([A-Za-z_]\w*)\s*=', lines[ln])
            if mm: nums.append(mm.group(1))
    typedefs = sorted(set(int(m.group(1)) for m in re.finditer(r"types\.h:(\d+):\d+: error: conflicting declaration 'typedef", err)), reverse=True)
    changed = 0
    for s in sorted(structs):
        if remove_struct_by_name(lines, s): changed += 1
    for ln in typedefs:
        idx = ln - 1
        if 0 <= idx < len(lines) and lines[idx].strip().startswith('typedef'):
            del lines[idx]; changed += 1
    for n in sorted(set(nums)):
        if n not in undefs: undefs.append(n); changed += 1
    if not changed:
        print('round', rnd, 'stable, errors', err.count('error:')); break
    open(TH, 'w', encoding='utf-8', newline='\n').write('\n'.join(lines) + '\n')
    c = open(cp, encoding='utf-8').read()
    block = '\n'.join('#undef ' + u for u in sorted(undefs))
    c = re.sub(r'/\* PORT_UNDEFS \*/.*?(?=\n(?:typedef|struct|#|/\*)|$)', '/* PORT_UNDEFS */\n' + block, c, count=1, flags=re.S)
    open(cp, 'w', encoding='utf-8', newline='\n').write(c)
    print('round', rnd, 'structs', len(structs), 'typedefs', len(typedefs), 'undefs', len(undefs), 'errors now', err.count('error:'))
err = probe()
print('FINAL errors', err.count('error:'))
print('\n'.join([l for l in err.splitlines() if 'error:' in l][:10]))