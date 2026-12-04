import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
# join :: across newlines
for fn in files:
    s=open(fn, encoding='utf-8', errors='replace').read()
    s2=re.sub(r'\s*::\s*', '::', s)
    if s2!=s: open(fn,'w',encoding='utf-8',newline='\n').write(s2)
# known types
known=set()
for f in ('types.h','autotypes.h'):
    t=open(os.path.join(PORT,f), encoding='utf-8', errors='replace').read()
    known |= set(re.findall(r'typedef struct (\w+)', t))
    known |= set(re.findall(r'\bstruct\s+(\w+)\s*\{', t))
pat=re.compile(r'\b([A-Za-z_]\w*)::([A-Za-z_]\w*)\s*\(')
pairs=set(); n=0
for fn in files:
    s=open(fn, encoding='utf-8', errors='replace').read(); s0=s
    def rep(m):
        S,M=m.group(1),m.group(2)
        if S in known:
            pairs.add((S,M)); return S+'__'+M+'('
        return m.group(0)
    s=pat.sub(rep,s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
# stubs
p=os.path.join(PORT,'autoext.h')
ls=open(p, encoding='utf-8', errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
adds=[S+'__'+M for S,M in sorted(pairs) if S+'__'+M not in have]
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for x in adds: ls.insert(idx, 'GhidraExtAny %s(...);' % x)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('files', n, 'pairs', len(pairs), 'stubs', len(adds))