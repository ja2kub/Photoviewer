
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
RET=re.compile(r'^(void|int|long|short|char|bool|unsigned|float|double|GhidraExtAny|undefined\d?|uint|byte|code|__int64|int64)$')
n=0; joined=0; dropped=0
for fn in files:
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines(); ch=False
    i=0
    while i < len(ls)-1:
        a=ls[i]; b=ls[i+1]
        # case A: "void TYPE" then "Method("
        m=re.match(r'^(\s*)(void|int|long|GhidraExtAny)\s+([A-Za-z_][A-Za-z0-9_]*)\s*$', a)
        if m:
            m2=re.match(r'^(\s*)([A-Za-z_]\w*)\s*\(', b)
            if m2 and m2.group(2) not in ('__thiscall','__cdecl','__stdcall'):
                ls[i]=m.group(1)+m.group(2)+' '+m.group(3)+'__'+m2.group(2)+b[b.index('('):]
                ls[i+1]=None; joined+=1; ch=True
                i+=2; continue
        # case B: lone TYPE line then Method(
        if re.match(r'^\s*[A-Za-z_][A-Za-z0-9_]*\s*$', a) and a.strip() not in ('void','int','long','unsigned','char','short','bool','float','double'):
            m2=re.match(r'^(\s*)([A-Za-z_]\w*)\s*\(', b)
            if m2:
                ls[i]=''; dropped+=1; ch=True
        i+=1
    if ch:
        out=[x for x in ls if x is not None]
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n'); n+=1
print('joined return+method', joined, 'lone type lines dropped', dropped, 'files', n)
