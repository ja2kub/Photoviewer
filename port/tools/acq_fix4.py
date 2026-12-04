
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
# 1) dedupe struct/union definitions in types.h
p=os.path.join(PORT,'types.h'); t=open(p,encoding='utf-8',errors='replace').read()
pat=re.compile(r'^(struct|union)\s+([A-Za-z_]\w*)\s*\{(.*?)^\};', re.M|re.S)
seen=set(); out=[]; pos=0; dropped=0
for m in pat.finditer(t):
    out.append(t[pos:m.start()])
    name=m.group(2)
    if name in seen:
        dropped+=1
    else:
        seen.add(name); out.append(m.group(0))
    pos=m.end()
out.append(t[pos:])
t=''.join(out)
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('deduped structs',dropped)
# 2) fix globals.h invalid type tokens
p=os.path.join(PORT,'globals.h'); g=open(p,encoding='utf-8',errors='replace').read()
g=g.replace('PNG-Image','PNG_Image')
lines=[]
for l in g.splitlines():
    m=re.match(r'^(extern\s+)([^\s\*][^\s]*)(\s+\*?\s*\w+.*;)$', l)
    if m and not re.fullmatch(r'[A-Za-z_]\w*', m.group(2)) and not m.group(2).startswith('void'):
        l='extern undefined4'+m.group(3)
    lines.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('globals sanitized')
# 3) add resource types to autotypes
at=os.path.join(PORT,'autotypes.h'); s=open(at,encoding='utf-8',errors='replace').read()
add=[]
for n in ('IconResource','GroupIconResource','PNG_Image'):
    if not re.search(r'\b%s\b'%n, s) and not re.search(r'\b%s\b'%n, t):
        add.append('typedef struct %s %s;'%(n,n))
if add:
    s=s.replace('#endif','\n'.join(add)+'\n#endif')
    open(at,'w',encoding='utf-8',newline='\n').write(s)
print('types added',len(add))
# 4) regenerate autoext excluding type names
ae=os.path.join(PORT,'autoext.h'); a=open(ae,encoding='utf-8',errors='replace').read()
type_names=set(re.findall(r'typedef struct (\w+)', open(at,encoding='utf-8').read()))
type_names |= set(re.findall(r'^(?:typedef\s+)?(?:struct|union|enum)\s+(\w+)', t, re.M))
outl=['#ifndef PORT_AUTOEXT_H','#define PORT_AUTOEXT_H']
for l in a.splitlines():
    m=re.match(r'(?:GhidraExtAny|extern GhidraExtAny) (\w+)', l)
    if m and m.group(1) in type_names: continue
    if l.startswith(('#ifndef','#define','#endif')): continue
    outl.append(l)
outl.append('#endif')
open(ae,'w',encoding='utf-8',newline='\n').write('\n'.join(outl)+'\n')
print('autoext filtered')
