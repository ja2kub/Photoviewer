
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
# a) duplicate return type lines 'void __thiscall'
n=0
for fn in files:
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines(); out=[]; i=0; ch=False
    while i < len(ls):
        if i+1<len(ls) and re.match(r'^\s*void\s+__thiscall\s*$', ls[i]) and re.match(r'^\s*void\s+\w+\s*\(', ls[i+1]):
            i+=1; n+=1; ch=True; continue
        out.append(ls[i]); i+=1
    if ch: open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('dup return voids removed', n)
# b) pointer case labels
cnt=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k=re.subn(r'(?m)^(\s*case\s*)\([^()]*\*\)\s*(0x[0-9a-fA-F]+|\d+)\s*:', r'\1\2:', s)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); cnt+=k
print('case labels fixed', cnt)
# c) expected initializer before X: drop preceding type-only line
sites=collections.defaultdict(set)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error: expected initializer before ', l)
    if m: sites[m.group(1)].add(int(m.group(2)))
cnt=0
for fn,lns in sites.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln in sorted(lns, reverse=True):
        i=ln-2
        while i>=0 and not ls[i].strip(): i-=1
        if i<0: continue
        if re.match(r'^\s*[A-Za-z_][\w,]*\s*$', ls[i]):
            ls[i]=''; cnt+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('type lines before calls dropped', cnt)
# d) redeclared: remove conflicting GhidraExtAny vars
bad=set()
for l in t.splitlines():
    m=re.search(r"'([^']+)' redeclared as different kind of entity", l)
    if not m: continue
    nm=re.search(r'([A-Za-z_]\w*)\s*\(', m.group(1))
    if nm: bad.add(nm.group(1))
print('conflicting names', len(bad))
rem=0
if bad:
    for h,pat in (('autoext.h', r'(?m)^extern GhidraExtAny (\w+);\r?\n'), ('globals.h', r'(?m)^extern GhidraExtAny (\w+);\r?\n'), ('globals.cpp', r'(?m)^GhidraExtAny (\w+);\r?\n')):
        p=os.path.join(PORT,h)
        tt=open(p,encoding='utf-8',errors='replace').read()
        tt2=re.sub(pat, lambda m: '' if (m.group(1) in bad or any(k.endswith(m.group(1)) for k in bad)) else m.group(0), tt)
        if tt2!=tt: open(p,'w',encoding='utf-8',newline='\n').write(tt2); rem+=1
print('files cleaned', rem)
# e) cannot be used as a function: structs get variadic ctor
fnames=set()
for l in t.splitlines():
    m=re.search(r"'([A-Za-z_]\w*)' cannot be used as a function", l)
    if m: fnames.add(m.group(1))
print('cannot-call names', len(fnames))
added=0
for S in sorted(fnames):
    done=False
    for h in ('types.h','autotypes.h'):
        p=os.path.join(PORT,h)
        ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
        for i,l in enumerate(ls):
            if not re.match(r'^\s*(?:typedef\s+)?(?:struct|union)\s+'+re.escape(S)+r'\b[^;]*\{', l): continue
            depth=0; end=None
            for j in range(i,len(ls)):
                depth += ls[j].count('{') - ls[j].count('}')
                if depth<=0: end=j; break
            if end is None: break
            body='\n'.join(ls[i:end+1])
            if re.search(r'typename\.\.\. A>\s+'+re.escape(S), body): done=True; break
            ls.insert(end, '    template <typename... A> %s(A&&...) {}'%S); added+=1; done=True; break
        if done:
            open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
            break
print('variadic ctors added', added)
