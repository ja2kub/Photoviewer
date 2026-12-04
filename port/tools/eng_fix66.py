
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
# 1) fix bogus /* dup */ lines
p=os.path.join(PORT,'globals.cpp')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
out=[]; n=0
for l in ls:
    if l.startswith('/* dup */ '):
        out.append('/* '+l[len('/* dup */ '):]+' */'); n+=1
    else: out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('dup lines commented', n)
# 2) destructor names across line breaks
n=0; cnt=0
names=set()
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    def rep(m):
        names.add('GhidraDtor_'+m.group(2)); return 'GhidraDtor_'+m.group(2)
    s,k=re.subn(r'([A-Za-z_]\w*)\s*::\s*~\s*([A-Za-z_]\w*)', rep, s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; cnt+=k
print('dtor calls', cnt, 'files', n)
if names:
    p=os.path.join(PORT,'autoext.h')
    ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
    have=set(re.findall(r'(GhidraDtor_\w+)', chr(10).join(ls)))
    add=[x for x in sorted(names) if x not in have]
    idx=max((i for i,l in enumerate(ls) if l.strip()=='#endif'), default=len(ls)-1)
    for x in add: ls.insert(idx,'void %s(...);'%x); idx+=1
    open(p,'w',encoding='utf-8',newline='\n').write(chr(10).join(ls)+chr(10))
    print('dtor protos', len(add))
# 3) remove stray #endif flagged by compiler
targets={'D3DXShader__CPreProcessor.cpp':None,'ImagingEngine__BlendEffect.cpp':[1323]}
for base,lns in targets.items():
    p=[f for f in files if os.path.basename(f)==base]
    if not p: continue
    fn=p[0]
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    if lns:
        ls=[l for i,l in enumerate(ls,1) if not (i in lns and l.strip()=='#endif')]
    else:
        # drop extra trailing brace
        while ls and not ls[-1].strip(): ls.pop()
        if ls and ls[-1].strip()=='}':
            raw='\n'.join(ls)
            if raw.count('{')<raw.count('}'): ls.pop()
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('stray tokens cleaned')
