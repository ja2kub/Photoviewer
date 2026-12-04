
import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
MAP={'-':'minus','+':'plus','*':'mul','/':'div','%':'mod','&':'band','|':'bor','^':'bxor','<<':'shl','>>':'shr','<':'lt','>':'gt','<=':'le','>=':'ge','==':'eq','!=':'ne','+=':'iadd','-=':'isub','*=':'imul','/=':'idiv','&=':'iand','|=':'ior','^=':'ixor','++':'inc','--':'dec','=':'assign'}
def opname(m):
    op=m.group(1)
    return '__operator_'+MAP.get(op, re.sub(r'[^A-Za-z0-9]','_',op).strip('_'))
# 1) operator names at end-of-line (definition split)
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=re.sub(r'__operator([-+*/%&|^<>=!]+)[ \t]*(?=\n)', opname, s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('operator eol renames', n)
# 2) strip SSE type suffix from GhidraQ call names
n=0; t2=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k=re.subn(r'(GhidraQ_[A-Za-z0-9_]*?)_+(m128i|m128)(?:_)?(?=\s*\()', r'\1(', s)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; t2+=k
print('ghidraq sse suffix', t2, 'files', n)
# 3) undeclared GhidraQ names -> globals
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr
with ThreadPoolExecutor(max_workers=12) as ex:
    errs=[l for e in ex.map(comp,files) for l in e.splitlines() if 'error:' in l]
print('errors now', len(errs))
defs=set()
for fn in files:
    for l in open(fn,encoding='utf-8',errors='replace'):
        m=re.match(r'^([A-Za-z_]\w*)\s*\(', l)
        if m: defs.add(m.group(1))
gh=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read()
decl=set(re.findall(r'\b([A-Za-z_]\w*)\b', gh))|defs
names=set()
for l in errs:
    m=re.search(r"'((?:GhidraQ_)\w+)' was not declared in this scope", l)
    if m: names.add(m.group(1))
new=sorted(n for n in names if n not in decl)
print('new ghidraq globals', len(new))
if new:
    gc=open(os.path.join(PORT,'globals.cpp'),encoding='utf-8',errors='replace').read().rstrip('\n')
    gh=gh.rstrip('\n')+'\n'+'\n'.join('extern GhidraExtAny %s;'%x for x in new)+'\n'
    gc=gc+'\n'+'\n'.join('GhidraExtAny %s;'%x for x in new)+'\n'
    open(os.path.join(PORT,'globals.h'),'w',encoding='utf-8',newline='\n').write(gh)
    open(os.path.join(PORT,'globals.cpp'),'w',encoding='utf-8',newline='\n').write(gc)
