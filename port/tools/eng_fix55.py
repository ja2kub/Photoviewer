
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
def read(h): return open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read()
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
th=read('types.h'); at=read('autotypes.h'); cp=read('compat.h')
want=['undefined5','undefined6','undefined7','uint5','uint6','uint7','unkuint10','unkbyte6','unkbyte10','unkword6','unkdword6']
add=[w for w in want if not re.search(r'\b'+w+r'\b', th) and not re.search(r'\b'+w+r'\b', at)]
if add:
    ls=at.splitlines(); idx=max((i for i,l in enumerate(ls) if l.strip()=='#endif'), default=len(ls)-1)
    for nm in add:
        ls.insert(idx, 'typedef unsigned long long %s;'%nm); idx+=1
    open(os.path.join(PORT,'autotypes.h'),'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('pseudo types added', add)
# restore CONCAT macros if missing
missing_macros=[]
for mac,body in (('CONCAT13','(((unsigned int)(a)&0xffffff00)|(unsigned char)(b))'),('CONCAT31','(((unsigned int)(a)&0xffffff00)|(unsigned char)(b))'),('CONCAT22','(((unsigned int)(a)&0xffff0000)|(unsigned short)(b))')):
    if not re.search(r'#define\s+'+mac+r'\b', cp): missing_macros.append((mac,body))
if missing_macros:
    c=read('compat.h')
    for mac,body in missing_macros: c=c.replace('#define LOCK()', '#define %s(a,b) %s\n#define LOCK()'%(mac,body))
    open(os.path.join(PORT,'compat.h'),'w',encoding='utf-8',newline='\n').write(c)
print('macros restored', [m for m,_ in missing_macros])
# undeclared called names -> variadic prototypes
defs=set()
for fn in files:
    for l in open(fn,encoding='utf-8',errors='replace'):
        m=re.match(r'^([A-Za-z_]\w*)\s*\(', l)
        if m: defs.add(m.group(1))
macros=set(re.findall(r'(?m)^#define\s+([A-Za-z_]\w*)', read('compat.h')))
typedefs=set(re.findall(r'typedef[^;]*?\b([A-Za-z_]\w*)\s*;', th))|set(re.findall(r'typedef[^;]*?\b([A-Za-z_]\w*)\s*;', at))
decl=set(re.findall(r'\b([A-Za-z_]\w*)\b', read('globals.h')))|set(re.findall(r'\b([A-Za-z_]\w*)\b', read('autoext.h')))|defs|macros|typedefs
names=set()
for l in t.splitlines():
    m=re.search(r"error: '([A-Za-z_]\w*)' was not declared in this scope", l)
    if m: names.add(m.group(1))
called=set(n for n in names if n not in decl)
print('undeclared called', len(called), sorted(called)[:5])
if called:
    ls=read('autoext.h').splitlines(); idx=max((i for i,l in enumerate(ls) if l.strip()=='#endif'), default=len(ls)-1)
    for n in sorted(called):
        ls.insert(idx, 'GhidraExtAny %s(...);'%n); idx+=1
    open(os.path.join(PORT,'autoext.h'),'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# array subscript on scalars
sites=collections.defaultdict(set)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error: invalid types ' + chr(39) + r'([A-Za-z_]\w*)(?: \{[^}]*\})?\[[^' + chr(39) + r']*\]' + chr(39) + r' for array subscript', l)
    if m: sites[m.group(1)].add((int(m.group(2)), m.group(3)))
cnt=0
for fn,items in sites.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln,T in sorted(items, reverse=True):
        if not (0<ln<=len(ls)): continue
        line=ls[ln-1]
        m=re.match(r'^(\s*)([A-Za-z_]\w*)\[', line)
        if m: ls[ln-1]=m.group(1)+'((%s *)&%s)['%(T, m.group(2))+line[m.end():]; cnt+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('subscript fixes', cnt)
