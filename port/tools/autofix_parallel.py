import os, re, subprocess, glob, sys
from concurrent.futures import ThreadPoolExecutor
PORT = sys.argv[1]
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
KW = set('alignas alignof asm auto bool break case catch char class const constexpr continue default delete do double else enum explicit export extern false float for friend goto if inline int long mutable namespace new noexcept operator private protected public register return short signed sizeof static struct switch template this throw true try typedef typename union unsigned using virtual void volatile while wchar_t'.split())
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn], capture_output=True, text=True, errors='ignore')
    return r.stderr.splitlines()
def load():
    types=set(); funcs=set(); vars=set()
    p=os.path.join(PORT,'autotypes.h')
    if os.path.exists(p): types |= set(re.findall(r'typedef struct (\w+)', open(p).read()))
    p=os.path.join(PORT,'autoext.h')
    if os.path.exists(p):
        t=open(p).read(); funcs |= set(re.findall(r'GhidraExtAny (\w+)\(', t)); vars |= set(re.findall(r'extern GhidraExtAny (\w+);', t))
    return types, funcs, vars
def write(types, funcs, vars):
    with open(os.path.join(PORT,'autotypes.h'),'w',encoding='utf-8',newline='\n') as f:
        f.write('#ifndef PORT_AUTOTYPES_H\n#define PORT_AUTOTYPES_H\n')
        for t in sorted(types): f.write('typedef struct %s { char _pad[0x100]; } %s;\n' % (t,t))
        f.write('#endif\n')
    with open(os.path.join(PORT,'autoext.h'),'w',encoding='utf-8',newline='\n') as f:
        f.write('#ifndef PORT_AUTOEXT_H\n#define PORT_AUTOEXT_H\n')
        for n in sorted(funcs): f.write('GhidraExtAny %s(...);\n' % n)
        for n in sorted(vars): f.write('extern GhidraExtAny %s;\n' % n)
        f.write('#endif\n')
types, funcs, vars = load()
with ThreadPoolExecutor(max_workers=12) as ex:
    for rnd in range(3):
        out = list(ex.map(comp, files))
        total=sum(1 for ls in out for l in ls if 'error:' in l)
        nt=set(); nf=set(); nv=set()
        for ls in out:
            for i,l in enumerate(ls):
                if 'error:' not in l: continue
                m = re.search(r"'([A-Za-z_]\w*)' (?:does not name a type|has not been declared|is not a class or namespace)", l)
                if m and m.group(1) not in KW: nt.add(m.group(1))
                m = re.search(r"'([A-Za-z_]\w*)' was not declared in this scope", l)
                if m and m.group(1) not in KW:
                    n=m.group(1); src=''
                    for j in range(i+1, min(i+3,len(ls))):
                        if '|' in ls[j]: src=ls[j]; break
                    (nf if (n+'(') in src else nv).add(n)
        nt -= types; nf -= funcs; nf -= vars; nv -= vars; nv -= funcs
        print('round',rnd,'errors',total,'types',len(nt),'funcs',len(nf),'vars',len(nv), flush=True)
        if not (nt or nf or nv): break
        types |= nt; funcs |= nf; vars |= nv; write(types,funcs,vars)
print('autofix done', flush=True)