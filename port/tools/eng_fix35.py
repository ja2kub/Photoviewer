
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
# (a) GhidraVftablePtr / Ptr get arithmetic
if 'GhidraVftablePtr' in c and 'struct GhidraVftablePtr {' in c:
    if 'template <typename T> unsigned long long operator*(const T &) const' not in c.split('struct GhidraVftablePtr {')[1].split('};')[0]:
        c=c.replace('struct GhidraVftablePtr {', 'struct GhidraVftablePtr {\n  template <typename T> unsigned long long operator*(const T &) const { return 0; }\n  template <typename T> unsigned long long operator+(const T &) const { return 0; }\n  template <typename T> unsigned long long operator-(const T &) const { return 0; }', 1)
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('vftableptr arith', 'unsigned long long operator*(const T &) const' in c)
# (b) missing GhidraExtAny fields
members=set()
for l in t.splitlines():
    m=re.search(r"'(?:struct )?GhidraExtAny' has no member named '([A-Za-z_]\w*)'", l)
    if m: members.add(m.group(1))
if members:
    c=open(cp,encoding='utf-8',errors='replace').read()
    i=c.index('struct GhidraExtAny {'); j=c.index('\n};', i)
    add=[m for m in members if not re.search(r'\b'+re.escape(m)+r'\s*[;\[]', c[i:j])]
    if add:
        c=c[:j]+''.join('\n  undefined8 %s;'%m for m in sorted(add))+c[j:]
        open(cp,'w',encoding='utf-8',newline='\n').write(c)
    print('extany fields', len(add))
# (c) variadic ctors for structs called like functions
ctors=set()
for l in t.splitlines():
    m=re.search(r"no matching function for call to '([A-Za-z_]\w*)::\1\(", l)
    if m: ctors.add(m.group(1))
print('ctor structs', len(ctors))
added=0
for S in sorted(ctors):
    done=False
    for h in ('types.h','autotypes.h'):
        p=os.path.join(PORT,h)
        ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
        for i,l in enumerate(ls):
            if not re.match(r'^\s*(?:typedef\s+)?(?:struct|union)\s+'+re.escape(S)+r'\b[^;]*\{', l): continue
            depth=0; end=None
            for j2 in range(i,len(ls)):
                depth += ls[j2].count('{') - ls[j2].count('}')
                if depth<=0: end=j2; break
            if end is None: break
            body='\n'.join(ls[i:end+1])
            if re.search(r'template <typename\.\.\. A>\s+'+re.escape(S), body): done=True; break
            ls.insert(end, '    %s() {} template <typename... A> %s(A&&...) {}'%(S,S)); added+=1; done=True; break
        if done:
            open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
            break
print('ctors added', added)
