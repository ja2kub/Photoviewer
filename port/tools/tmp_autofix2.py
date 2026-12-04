import os, re, subprocess, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
# include stubs
cp = os.path.join(PORT, 'compat.h')
c = open(cp, encoding='utf-8').read()
if 'autotypes.h' not in c:
    c = c.replace('#include "ext.h"', '#include "ext.h"\n#include "autotypes.h"\n#include "autoext.h"')
    open(cp, 'w', encoding='utf-8', newline='\n').write(c)
types=set(); funcs=set(); vars=set()
def load():
    p=os.path.join(PORT,'autotypes.h')
    if os.path.exists(p): types.update(re.findall(r'typedef struct (\w+)', open(p).read()))
    p=os.path.join(PORT,'autoext.h')
    if os.path.exists(p):
        t=open(p).read(); funcs.update(re.findall(r'GhidraExtAny (\w+)\(', t)); vars.update(re.findall(r'extern GhidraExtAny (\w+);', t))
def write():
    with open(os.path.join(PORT,'autotypes.h'),'w',encoding='utf-8',newline='\n') as f:
        f.write('#ifndef PORT_AUTOTYPES_H\n#define PORT_AUTOTYPES_H\n')
        for t in sorted(types): f.write('typedef struct %s { char _pad[0x100]; } %s;\n' % (t,t))
        f.write('#endif\n')
    with open(os.path.join(PORT,'autoext.h'),'w',encoding='utf-8',newline='\n') as f:
        f.write('#ifndef PORT_AUTOEXT_H\n#define PORT_AUTOEXT_H\n')
        for n in sorted(funcs): f.write('GhidraExtAny %s(...);\n' % n)
        for n in sorted(vars): f.write('extern GhidraExtAny %s;\n' % n)
        f.write('#endif\n')
load()
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
KW = set('alignas alignof asm auto bool break case catch char class const constexpr continue default delete do double else enum explicit export extern false float for friend goto if inline int long mutable namespace new noexcept operator private protected public register return short signed sizeof static struct switch template this throw true try typedef typename union unsigned using virtual void volatile while wchar_t'.split())
for rnd in range(3):
    total=0; nt=set(); nf=set(); nv=set()
    for fn in files:
        r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
        lines = r.stderr.splitlines()
        for i,line in enumerate(lines):
            if 'error:' not in line: continue
            total += 1
            m = re.search(r"'([A-Za-z_]\w*)' (?:does not name a type|has not been declared|is not a class or namespace)", line)
            if m and m.group(1) not in KW: nt.add(m.group(1))
            m = re.search(r"'([A-Za-z_]\w*)' was not declared in this scope", line)
            if m and m.group(1) not in KW:
                n = m.group(1)
                src = ''
                for j in range(i+1, min(i+4, len(lines))):
                    if '|' in lines[j]: src = lines[j]; break
                (nf if (n + '(') in src else nv).add(n)
    nt -= types; nf -= funcs; nf -= vars; nv -= vars; nv -= funcs
    print('round',rnd,'errors',total,'new types',len(nt),'funcs',len(nf),'vars',len(nv))
    if not (nt or nf or nv): break
    types |= nt; funcs |= nf; vars |= nv
    write()
print('done')
