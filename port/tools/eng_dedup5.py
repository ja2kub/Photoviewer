
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=sorted(glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True))+[os.path.join(PORT,'globals.cpp')]
TYPE=r'(?:void|int|long|short|char|bool|unsigned|GhidraExtAny|undefined\d?|uint|byte|float|double|code|ulonglong|longlong|__int64|[A-Z][A-Za-z0-9_]*)'
defs=collections.defaultdict(list)
for fn in files:
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for i,l in enumerate(ls):
        m=re.match(r'^\s*'+TYPE+r'\s+(?:__thiscall\s+|__stdcall\s+|__cdecl\s+)?([A-Za-z_]\w*)\s*\(', l)
        if not m: continue
        body=False; semi=False
        for j in range(i,min(i+10,len(ls))):
            if '{' in ls[j]: body=True; break
            if ';' in ls[j]: semi=True; break
        if body and not semi: defs[m.group(1)].append((fn,i))
dups={k:v for k,v in defs.items() if len({f for f,_ in v})>1}
keep={k:sorted({f for f,_ in v})[0] for k,v in dups.items()}
per_file=collections.defaultdict(list)
for name,files_ in dups.items():
    for f in sorted({f for f,_ in files_}):
        if f!=keep[name]: per_file[f].append(name)
print('dup names', len(dups), 'files to prune', len(per_file))
tot=0
for fn,names in per_file.items():
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    spans=[]
    for name in names:
        for i,l in enumerate(ls):
            if not re.match(r'^\s*'+TYPE+r'\s+(?:__thiscall\s+)?'+re.escape(name)+r'\s*\(', l): continue
            d=0; end=None; opened=False
            for j in range(i,len(ls)):
                d+=ls[j].count('{')-ls[j].count('}')
                if '{' in ls[j]: opened=True
                if opened and d<=0: end=j; break
            if end is None: continue
            spans.append((i,end,name)); break
    if not spans: continue
    for i,end,name in sorted(spans, reverse=True):
        ls.insert(end+1,'#endif'); ls.insert(i,'#if 0 // duplikat: '+name); tot+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('definitions disabled', tot)
