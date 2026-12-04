
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
MAP={'-':'minus','+':'plus','*':'mul','/':'div','%':'mod','&':'band','|':'bor','^':'bxor','<<':'shl','>>':'shr','<':'lt','>':'gt','<=':'le','>=':'ge','==':'eq','!=':'ne','+=':'iadd','-=':'isub','*=':'imul','/=':'idiv','&=':'iand','|=':'ior','^=':'ixor','++':'inc','--':'dec','=':'assign','[]':'index','()':'call'}
n=0; tot=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    def rep(m):
        op=m.group(1)
        return '__operator_'+MAP.get(op, re.sub(r'[^A-Za-z0-9]','_',op).strip('_'))
    s,k=re.subn(r'__operator([-+*/%&|^<>=!\[\]]+)(?=\s*\()', rep, s)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; tot+=k
print('operator renames', tot, 'files', n)
# pointer*int in error lines
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
sites=collections.defaultdict(set)
for l in t.splitlines():
    if 'invalid operands of types' not in l or 'binary' not in l: continue
    m=re.match(r'^(.+?):(\d+):', l)
    if m: sites[m.group(1)].add(int(m.group(2)))
cnt=0
for fn,lns in sites.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    ptr=set(re.findall(r'\b([A-Za-z_]\w*)\s*\[[^\]]*\]\s*;', chr(10).join(ls)))|set(re.findall(r'\*\s*([A-Za-z_]\w*)\s*[;,)=]', chr(10).join(ls)))
    for ln in lns:
        if not (0<ln<=len(ls)): continue
        line=ls[ln-1]
        def rep2(m):
            nm=m.group(1)
            if nm in ptr: return '((intptr_t)%s * %s'%(nm,m.group(2))
            return m.group(0)
        new=re.sub(r'\b([A-Za-z_]\w*)\s*\*\s*(\d+)\b', rep2, line)
        if new!=line: ls[ln-1]=new; cnt+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('pointer multiplies', cnt)
