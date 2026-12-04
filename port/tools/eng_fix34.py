
import os, re, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
protos=open(os.path.join(PORT,'protos.h'),encoding='utf-8',errors='replace').read()
auto=open(os.path.join(PORT,'autoext.h'),encoding='utf-8',errors='replace').read()
def rettype(name):
    for src in (protos, auto):
        m=re.search(r'(?m)^\s*([A-Za-z_][\w \*&:<>]*?)\s+'+re.escape(name)+r'\s*\(', src)
        if m:
            rt=m.group(1).strip()
            if rt and not rt.endswith('::'): return rt
    return None
sites=collections.defaultdict(list)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error: ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r' redeclared as different kind of entity', l)
    if not m: continue
    sig=m.group(3); nm=re.search(r'([A-Za-z_]\w*)\s*\(', sig)
    if nm: sites[m.group(1)].append((int(m.group(2)), nm.group(1)))
print('redecl sites', sum(len(v) for v in sites.values()))
fixed=0; nofix=0
for fn,items in sites.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln,name in sorted(set(items), reverse=True):
        if not (0<ln<=len(ls)): continue
        line=ls[ln-1]
        if re.match(r'^\s*'+re.escape(name)+r'\s*\(', line) or re.match(r'^\s*__\w+\s+'+re.escape(name)+r'\s*\(', line):
            rt=rettype(name)
            if rt:
                ls.insert(ln-1, rt)
                fixed+=1
            else:
                ls[ln-1]='void '+line.lstrip(); fixed+=1
        else:
            nofix+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('return types restored', fixed, 'other', nofix)
