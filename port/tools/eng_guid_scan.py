
import os, re, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
gh=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read().splitlines()
gc=open(os.path.join(PORT,'globals.cpp'),encoding='utf-8',errors='replace').read().splitlines()
pat=re.compile(r'__GUID_([0-9a-fA-F]{8})_([0-9a-fA-F]{4})_([0-9a-fA-F]{4})_([0-9a-fA-F]{4})_([0-9a-fA-F]{12})')
c=collections.Counter()
ex=[]
for l in gh:
    m=re.match(r'extern\s+([\w \*]+?)\s+(\w+);', l)
    if not m: continue
    name=m.group(2)
    if pat.search(name):
        c[m.group(1)]+=1
        if len(ex)<6: ex.append((m.group(1), name))
    elif name.startswith(('_IID_','_CLSID_')): c['iid_clsid:'+m.group(1)]+=1
print(c.most_common(10))
print(ex)
print('--- sample cpp defs')
n=0
for l in gc:
    if pat.search(l and l.split()[1] if len(l.split())>1 else ''):
        print(l[:120]); n+=1
        if n>5: break
