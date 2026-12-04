import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
# global vftable sanitize: map original token -> clean name
mapping={}
pat=re.compile(r'GhidraVftable_[^;\n()]*')
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read()
    for m in pat.finditer(s):
        raw=m.group(0)
        if raw not in mapping:
            clean='GhidraVftable_'+re.sub(r'[^A-Za-z0-9_]','_',raw[len('GhidraVftable_'):]).strip('_')
            clean=re.sub(r'_+','_',clean)
            mapping[raw]=clean
names=set()
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    for raw,clean in mapping.items(): s=s.replace(raw,clean)
    names |= set(mapping.values())
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s)
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'(GhidraVftable_\w+)', '\n'.join(ls)))
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for x in sorted(names-have): ls.insert(idx,'extern GhidraVftableAny %s;' % x)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('mapped', len(mapping))