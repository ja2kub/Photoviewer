
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
# 1) operator renames
ops=[('operator\\s*=\\s*\\(','__operator_assign('),
     ('operator\\s*\\[\\s*\\]\\s*\\(','__operator_index('),
     ('operator\\s*==\\s*\\(','__operator_equal('),
     ('operator\\s*!=\\s*\\(','__operator_notequal(')]
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    for a,b in ops: s=re.sub(a,b,s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('operator files',n)
# 2) flatten remaining qualified callees: A::B::C( -> A__B__C(
SKIP={'std','stdext'}
n=0; tot=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    def rep(m):
        segs=m.group(1).split('::')
        if segs[0] in SKIP: return m.group(0)
        return '__'.join(segs)+'('
    s,k=re.subn(r'(?<![\w:])([A-Za-z_]\w*(?:::\s*[A-Za-z_]\w*)+)\s*\(', rep, s)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; tot+=k
print('qualified callees flattened', tot, 'files', n)
