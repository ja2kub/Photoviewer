import os, re, subprocess, shutil, glob
ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
BASE = os.path.join(ROOT, 'port', 'photoBase')
TRY = os.path.join(ROOT, 'port', 'photoBase_try')
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
if os.path.exists(TRY): shutil.rmtree(TRY)
shutil.copytree(BASE, TRY)
files = glob.glob(os.path.join(TRY, 'src', '**', '*.cpp'), recursive=True)
# add GhidraExtAny to compat, plus includes for autotypes/autoext
cp = os.path.join(TRY, 'compat.h')
c = open(cp, encoding='utf-8').read()
if 'struct GhidraExtAny' not in c:
    c = c.replace('#include "types.h"', '''struct GhidraExtAny {
  template <typename T> operator T() const { return T(); }
  template <typename T> GhidraExtAny& operator=(const T&) { return *this; }
  GhidraExtAny& operator=(const GhidraExtAny&) { return *this; }
};
#include "types.h"''')
    c = c.replace('#include "ext.h"', '#include "autotypes.h"\n#include "autoext.h"\n#include "ext.h"')
    open(cp, 'w', encoding='utf-8', newline='\n').write(c)
KW = set('alignas alignof asm auto bool break case catch char class const constexpr continue default delete do double else enum explicit export extern false float for friend goto if inline int long mutable namespace new noexcept operator private protected public register return short signed sizeof static struct switch template this throw true try typedef typename union unsigned using virtual void volatile while wchar_t'.split())
def load_sets():
    types=set(); funcs=set(); vars=set()
    p=os.path.join(TRY,'autotypes.h')
    if os.path.exists(p): types |= set(re.findall(r'typedef (?:struct |void \*|unsigned int )?(\w+)', open(p).read()))
    p=os.path.join(TRY,'autoext.h')
    if os.path.exists(p):
        t=open(p).read()
        funcs |= set(re.findall(r'GhidraExtAny (\w+)\(', t))
        vars |= set(re.findall(r'extern GhidraExtAny (\w+);', t))
    return types, funcs, vars
def write_sets(types, funcs, vars):
    with open(os.path.join(TRY,'autotypes.h'),'w',encoding='utf-8',newline='\n') as f:
        f.write('#ifndef PORT_AUTOTYPES_H\n#define PORT_AUTOTYPES_H\n')
        for t in sorted(types):
            if re.match(r'^(H[A-Z]|LP|P[A-Z])', t): f.write('typedef void *%s;\n' % t)
            elif re.match(r'^I[A-Z]', t): f.write('typedef struct %s %s;\n' % (t,t))
            else: f.write('typedef struct %s { char _pad[0x40]; } %s;\n' % (t,t))
        f.write('#endif\n')
    with open(os.path.join(TRY,'autoext.h'),'w',encoding='utf-8',newline='\n') as f:
        f.write('#ifndef PORT_AUTOEXT_H\n#define PORT_AUTOEXT_H\n')
        for n in sorted(funcs): f.write('GhidraExtAny %s(...);\n' % n)
        for n in sorted(vars): f.write('extern GhidraExtAny %s;\n' % n)
        f.write('#endif\n')
types, funcs, vars = load_sets()
for rnd in range(4):
    total=0; nt=set(); nf=set(); nv=set(); cache={}
    for fn in files:
        r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+TRY,fn],capture_output=True,text=True,errors='ignore')
        for line in r.stderr.splitlines():
            if 'error:' not in line: continue
            total += 1
            m = re.search(r"'([A-Za-z_]\w*)' (?:does not name a type|has not been declared)", line)
            if m and m.group(1) not in KW: nt.add(m.group(1))
            m = re.search(r"'([A-Za-z_]\w*)' was not declared in this scope", line)
            if m:
                n=m.group(1)
                if n in KW: continue
                em=re.match(r'([^:]+):(\d+):', line)
                isfun=(n+'(') in line
                if em:
                    path, ln = em.group(1), int(em.group(2))
                    key=(path,ln)
                    if key not in cache:
                        try: cache[key]=open(path,encoding='utf-8',errors='ignore').read().splitlines()[ln-1]
                        except Exception: cache[key]=''
                    isfun=(n+'(') in cache[key]
                (nf if isfun else nv).add(n)
    nt -= types; nf -= funcs; nv -= vars
    print('round',rnd,'errors',total,'new types',len(nt),'funcs',len(nf),'vars',len(nv))
    if not (nt or nf or nv): break
    types |= nt; funcs |= nf; vars |= nv
    write_sets(types, funcs, vars)
print('done')