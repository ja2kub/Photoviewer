import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
# remove the bad struct defs
tp = os.path.join(PORT,'autotypes.h')
t = open(tp,encoding='utf-8',errors='replace').read()
t2 = re.sub(r'^struct (_func_\w+) \{ template <typename\.\.\. A> GhidraExtAny operator\(\)\(A\.\.\.\) const \{ return \{\}; \} \};\n', '', t, flags=re.M)
open(tp,'w',encoding='utf-8',newline='\n').write(t2)
print('removed bad struct defs', t.count('operator()(A...) const'))
# ensure every _func_* has a typedef
alltxt = ''
for fn in files: alltxt += open(fn,encoding='utf-8',errors='replace').read()
funcs = sorted(set(re.findall(r'\b(_func_\w+)\b', alltxt)))
have = set(re.findall(r'\b(_func_\w+)\b', t2))
declared = set()
for h in ('types.h','autotypes.h'):
    s = open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read()
    declared |= set(re.findall(r'typedef[^;]*?\b(_func_\w+)\s*;', s))
    declared |= set(re.findall(r'struct (_func_\w+) \{[^}]*\}', s))
missing = [x for x in funcs if x not in declared]
ls = t2.splitlines()
idx = max((i for i,x in enumerate(ls) if x.strip()=='#endif'), default=len(ls)-1)
for nm in missing:
    ls.insert(idx, 'typedef unsigned long long (*%s)(...);' % nm); idx += 1
open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('func typedefs added', len(missing))
# vtable call with nested parens in type
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'\w+(?:(?:->|\.)\w+)*->lpVtbl->\((?:[^()]|\([^()]*\))*\)\([^;]*\)', '0', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('lpVtbl files', n)
