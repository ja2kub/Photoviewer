
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
# 1) rewrite _N_M_ field accesses in sources
nfiles=0; nfields=0
pat=re.compile(r'([A-Za-z_]\w*(?:\[[^\]]*\])?(?:->[A-Za-z_]\w*)?)\._(\d+)_(\d+)_')
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read()
    s2,k=pat.subn(lambda m:'GhidraSub(&(%s), %s, %s)'%(m.group(1),m.group(2),m.group(3)), s)
    # ->._N_M_
    pat2=re.compile(r'([A-Za-z_]\w*(?:\[[^\]]*\])?(?:->[A-Za-z_]\w*)?)->_(\d+)_(\d+)_')
    s2,k2=pat2.subn(lambda m:'GhidraSub(%s, %s, %s)'%(m.group(1),m.group(2),m.group(3)), s2)
    if s2!=s:
        open(fn,'w',encoding='utf-8',newline='\n').write(s2); nfiles+=1; nfields+=k+k2
print('fields',nfields,'files',nfiles)
# 2) flatten Class<ws>::<ws>Method(
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); o=s
    s=re.sub(r'\b([A-Za-z_]\w*)\s*::\s*([A-Za-z_]\w*)\s*\(', r'\1__\2(', s)
    if s!=o: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('late :: flattened files',n)
# 3) _func_* typedefs in autotypes
at=os.path.join(PORT,'autotypes.h'); a=open(at,encoding='utf-8',errors='replace').read()
refs=set()
for h in ('protos.h','types.h','globals.h'):
    refs |= set(re.findall(r'\b(_func_[A-Za-z0-9_]+)\b', open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read()))
types=open(os.path.join(PORT,'types.h'),encoding='utf-8',errors='replace').read()
add=[]
for r in sorted(refs):
    if re.search(r'\b%s\b'%re.escape(r), a) or re.search(r'typedef[^;]*\b%s\b'%re.escape(r), types): continue
    add.append('typedef void *%s;'%r)
if add:
    a=a.replace('#endif','\n'.join(add)+'\n#endif'); open(at,'w',encoding='utf-8',newline='\n').write(a)
print('func typedefs',len(add))
# 4) broad dedupe localeinfo_struct
p=os.path.join(PORT,'types.h'); t=open(p,encoding='utf-8',errors='replace').read()
pat3=re.compile(r'^(struct|union)\s+localeinfo_struct\s*\{.*?^\};', re.M|re.S)
occ=list(pat3.finditer(t))
print('localeinfo defs',len(occ))
if len(occ)>1:
    # remove all but the last (complete) definition
    out=[]; pos=0
    for i,m in enumerate(occ):
        out.append(t[pos:m.start()])
        if i==len(occ)-1: out.append(m.group(0))
        pos=m.end()
    out.append(t[pos:]); t=''.join(out)
    open(p,'w',encoding='utf-8',newline='\n').write(t)
    print('localeinfo deduped')
