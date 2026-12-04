
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=sorted(glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True))+[os.path.join(PORT,'globals.cpp')]
def strip_code(s):
    s=re.sub(r'"(?:[^"\\]|\\.)*"','""',s)
    s=re.sub(r"'(?:[^'\\]|\\.)*'","''",s)
    s=re.sub(r'/\*.*?\*/', lambda m: chr(10)*m.group(0).count(chr(10)), s, flags=re.S)
    s=re.sub(r'//[^\n]*','',s)
    return s
defs=collections.defaultdict(list)
for fn in files:
    raw=open(fn,encoding='utf-8',errors='replace').read()
    ls=strip_code(raw).splitlines()
    for i,l in enumerate(ls):
        m=re.match(r'^\s*(?:[A-Za-z_][\w \*]*\s+)?([A-Za-z_]\w*)\s*\(', l)
        if not m: continue
        # ensure a body follows before any ';'
        body=False; semi=False
        for j in range(i,min(i+8,len(ls))):
            if '{' in ls[j]: body=True; break
            if ';' in ls[j]: semi=True; break
        if body and not semi: defs[m.group(1)].append((fn,i))
dups={k:v for k,v in defs.items() if len({f for f,_ in v})>1}
print('duplicate defs', len(dups))
tot=0
for name,items in sorted(dups.items()):
    files_=sorted({f for f,_ in items})
    for fn in files_[1:]:
        raw=open(fn,encoding='utf-8',errors='replace').read()
        ls=raw.splitlines(); clean=strip_code(raw).splitlines()
        for i in range(len(ls)):
            m=re.match(r'^\s*(?:[A-Za-z_][\w \*]*\s+)?'+re.escape(name)+r'\s*\(', clean[i])
            if not m: continue
            # walk back over return type lines
            k=i
            while k>0 and clean[k-1].strip() and not re.search(r'[;}]\s*$', clean[k-1]): k-=1
            d=0; end=None; opened=False
            for j in range(i,len(ls)):
                d+=clean[j].count('{')-clean[j].count('}')
                if '{' in clean[j]: opened=True
                if opened and d<=0: end=j; break
            if end is None: continue
            if k>0 and ls[k-1].strip().startswith('#if 0'): continue
            ls.insert(end+1,'#endif'); ls.insert(k,'#if 0 // duplikat definicji: '+name)
            open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
            tot+=1
            break
print('definitions disabled', tot)
