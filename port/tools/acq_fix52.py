import os, re, glob, collections
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
E = open(os.path.join(PORT,'..','logs','acq_errs.txt'),encoding='utf-8',errors='replace').read().splitlines()
names = collections.Counter()
for l in E:
    for rx in (r"'([A-Za-z_]\w*)' was not declared in this scope", r"'([A-Za-z_]\w*)' has not been declared"):
        m = re.search(rx, l)
        if m: names[m.group(1)] += 1
print('undeclared', len(names), sorted(names)[:8])
alltxt = ''
for fn in files: alltxt += open(fn,encoding='utf-8',errors='replace').read()
decl_text = ''
for h in ('types.h','autotypes.h','globals.h','protos.h','autoext.h','ext.h'):
    decl_text += open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read()
add_f, add_v = [], []
for nm in names:
    if re.search(r'\b'+re.escape(nm)+r'\b', decl_text): continue
    (add_f if re.search(r'\b'+re.escape(nm)+r'\s*\(', alltxt) else add_v).append(nm)
ae = os.path.join(PORT,'autoext.h')
ls = open(ae,encoding='utf-8',errors='replace').read().splitlines()
idx = max((i for i,x in enumerate(ls) if x.strip()=='#endif'), default=len(ls)-1)
for nm in sorted(add_f): ls.insert(idx, 'GhidraExtAny %s(...);' % nm); idx += 1
for nm in sorted(add_v): ls.insert(idx, 'extern GhidraExtAny %s;' % nm); idx += 1
open(ae,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('stubs f', len(add_f), 'v', len(add_v))
# FUN_100592e4 exact proto
pp = os.path.join(PORT,'protos.h')
p2 = open(pp,encoding='utf-8',errors='replace').read()
if 'void FUN_100592e4(void);' not in p2:
    idx = p2.rfind('#endif')
    p2 = p2[:idx] + 'void FUN_100592e4(void);\n' + p2[idx:]
    open(pp,'w',encoding='utf-8',newline='\n').write(p2)
# fix void-value site
p = os.path.join(PORT,'src','_global.cpp')
s = open(p,encoding='utf-8',errors='replace').read().splitlines()
for i, l in enumerate(s):
    if '=' in l and '___stdio_common' in l and 'iVar' in l:
        s[i] = re.sub(r'^(\s*\w+)\s*=.*;', r'\1 = 0;', l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(s)+'\n')
print('done')
