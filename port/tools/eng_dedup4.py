
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=sorted(glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True))+[os.path.join(PORT,'globals.cpp')]
TYPE=r'(?:void|int|long|short|char|bool|unsigned|GhidraExtAny|undefined\d?|uint|byte|float|double|code|ulonglong|longlong|__int64|[A-Z][A-Za-z0-9_]*)'
defs=collections.defaultdict(list)
for fn in files:
    raw=open(fn,encoding='utf-8',errors='replace').read()
    ls=raw.splitlines()
    for i,l in enumerate(ls):
        m=re.match(r'^\s*'+TYPE+r'\s+(?:__thiscall\s+|__stdcall\s+|__cdecl\s+)?([A-Za-z_]\w*)\s*\(', l)
        if not m: continue
        body=False; semi=False
        for j in range(i,min(i+10,len(ls))):
            if '{' in ls[j]: body=True; break
            if ';' in ls[j]: semi=True; break
        if body and not semi: defs[m.group(1)].append((fn,i))
dups={k:v for k,v in defs.items() if len({f for f,_ in v})>1}
print('dup defs', len(dups), sorted(dups)[:5])
tot=0; touched=set()
for name,items in sorted(dups.items()):
    fs=sorted({f for f,_ in items})
    for fn in fs[1:]:
        if fn in touched: continue
        raw=open(fn,encoding='utf-8',errors='replace').read()
        ls=raw.splitlines()
        for i,l in enumerate(ls):
            if not re.match(r'^\s*'+TYPE+r'\s+(?:__thiscall\s+)?'+re.escape(name)+r'\s*\(', l): continue
            d=0; end=None; opened=False
            for j in range(i,len(ls)):
                d+=ls[j].count('{')-ls[j].count('}')
                if '{' in ls[j]: opened=True
                if opened and d<=0: end=j; break
            if end is None: continue
            if i>0 and ls[i-1].strip().startswith('#if 0'): break
            ls.insert(end+1,'#endif'); ls.insert(i,'#if 0 // duplikat: '+name)
            open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
            tot+=1; touched.add(fn); break
print('defs disabled', tot)
