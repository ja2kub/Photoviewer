
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
c=c.replace('template <typename T> GhidraExtAny operator[](int) const { return {}; }', 'template <typename T> GhidraExtAny &operator[](int) const { static GhidraExtAny x{}; return x; }')
c=c.replace('GhidraExtAny operator[](int) const { return {}; }', 'GhidraExtAny &operator[](int) const { static GhidraExtAny x{}; return x; }')
open(cp,'w',encoding='utf-8',newline=chr(10)).write(c)
print('extany index ref', '&operator[](int) const' in open(cp,encoding='utf-8',errors='replace').read())
# pseudo types
at=os.path.join(PORT,'autotypes.h')
ls=open(at,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'\b(\w+)\s*;', chr(10).join(ls)))
want=['undefined3','undefined5','undefined6','undefined7','uint3','uint5','uint6','uint7','unkuint10','unkbyte10','unkbyte6','unkword6','unkdword6']
idx=max((i for i,l in enumerate(ls) if l.strip()=='#endif'), default=len(ls)-1)
add=[w for w in want if w not in have]
for nm in add:
    ls.insert(idx, 'typedef unsigned long long %s;'%nm); idx+=1
open(at,'w',encoding='utf-8',newline=chr(10)).write(chr(10).join(ls)+chr(10))
print('pseudo types added', add)
# remove duplicated return-type lines
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
n=0
for fn in files:
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    out=[]; i=0; ch=False
    while i < len(ls):
        if i+1 < len(ls) and ls[i].strip() in ('void','long','int','uint','undefined4','undefined8','byte','bool','short') and ls[i+1].lstrip().startswith(ls[i].strip()+' '):
            i+=1; n+=1; ch=True; continue
        out.append(ls[i]); i+=1
    if ch: open(fn,'w',encoding='utf-8',newline=chr(10)).write(chr(10).join(out)+chr(10))
print('duplicate return types removed', n)
