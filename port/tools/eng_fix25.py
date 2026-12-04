
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
# (1) fix template-qualified statics mangled as Type<Arg>name
def flat(n):
    return re.sub(r'_+','_',re.sub(r'[^A-Za-z0-9_]','_',n)).strip('_')
names=set(); repl={}
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read()
    for m in re.finditer(r'([A-Za-z_]\w*)<([^<>]*)>([A-Za-z_]\w*)', s):
        t=m.group(0); new=flat(m.group(1))+'_'+flat(m.group(2))+'__'+m.group(3)
        repl[t]=new; names.add(new)
print('template statics', len(repl))
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    for t,new in repl.items(): s=s.replace(t,new)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('files',n)
gh=os.path.join(PORT,'globals.h'); gc=os.path.join(PORT,'globals.cpp')
t=open(gh,encoding='utf-8',errors='replace').read()
add=[x for x in sorted(names) if re.search(r'\b'+re.escape(x)+r'\b', t) is None]
if add:
    t=t.rstrip('\n')+'\n'+'\n'.join('extern void *%s;'%x for x in add)+'\n'
    open(gh,'w',encoding='utf-8',newline='\n').write(t)
    c=open(gc,encoding='utf-8',errors='replace').read().rstrip('\n')+'\n'+'\n'.join('void *%s;'%x for x in add)+'\n'
    open(gc,'w',encoding='utf-8',newline='\n').write(c)
print('new globals', len(add))
# (2) GhidraExtAny variable member access -> GhidraSub
ae=open(os.path.join(PORT,'autoext.h'),encoding='utf-8',errors='replace').read()
avars=set(m.group(1) for m in re.finditer(r'extern GhidraExtAny (\w+);', ae))
print('ghidra vars', len(avars))
n=0; tot=0
pat=re.compile(r'\b(' + '|'.join(sorted(map(re.escape,avars),key=len,reverse=True)) + r')\s*->\s*((?:field|pad)_0x([0-9a-fA-F]+))')
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k=pat.subn(lambda m:'GhidraSub(&(%s), 0x%s, 8)'%(m.group(1),m.group(3)), s)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; tot+=k
print('ghidra var member refs', tot, 'files', n)
