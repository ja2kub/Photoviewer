import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
p=os.path.join(PORT,'autoext.h')
ls=open(p, encoding='utf-8', errors='replace').read().splitlines()
seen=set(); out=[]; dup=0
for l in ls:
    m = re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+(\w+)', l)
    if m:
        n=m.group(1)
        if n in seen: dup+=1; continue
        seen.add(n)
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# remove stubs for names defined in sources (block signatures)
defs=set()
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    txt=open(fn, encoding='utf-8', errors='replace').read()
    parts=re.split(r'// =+\r?\n// .+?\r?\n// Address: \w+[^\r\n]*\r?\n// =+\r?\n', txt)
    for part in parts[1:]:
        idx=part.find('{')
        if idx<0: continue
        b=re.sub(r'/\*.*?\*/',' ',part[:idx],flags=re.S)
        b='\n'.join(x for x in b.splitlines() if not x.strip().startswith('//'))
        b=re.sub(r'\s+',' ',b).strip()
        if '(' in b:
            toks=re.findall(r'[A-Za-z_]\w*', b.split('(',1)[0])
            if toks: defs.add(toks[-1])
out=[]; rem=0
for l in out if False else open(p, encoding='utf-8', errors='replace').read().splitlines():
    m = re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+(\w+)', l)
    if m and m.group(1) in defs: rem+=1; continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('dup', dup, 'removed defs', rem)