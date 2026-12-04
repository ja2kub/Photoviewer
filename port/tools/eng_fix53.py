
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
# a) Type \n :: \n method -> Type__method
n=0; a=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k=re.subn(r'([A-Za-z_][A-Za-z0-9_]*)[ \t]*\n[ \t]*::[ \t]*\n[ \t]*([A-Za-z_][A-Za-z0-9_]*)', r'\1__\2', s)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; a+=k
print('type::method joins', a, 'files', n)
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
# b) multi-line paren balance for expected ")" before ";"
sites=collections.defaultdict(set)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error: expected ' + chr(39) + r'\)' + chr(39) + r' before ' + chr(39) + r';' + chr(39), l)
    if m: sites[m.group(1)].add(int(m.group(2)))
print('paren sites', sum(len(v) for v in sites.values()))
cnt=0
for fn,lns in sites.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln in sorted(lns, reverse=True):
        if not (0<ln<=len(ls)): continue
        line=ls[ln-1]
        if not line.rstrip().endswith(';'): continue
        # gather statement text: join up to 4 previous lines
        start=max(0,ln-5)
        chunk='\n'.join(ls[start:ln])
        s2=re.sub(r'"(?:[^"\\]|\\.)*"','""',chunk)
        bal=s2.count('(')-s2.count(')')
        if bal>0:
            idx=line.rfind(';')
            ls[ln-1]=line[:idx]+')'*min(bal,3)+line[idx:]; cnt+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('paren fixes', cnt)
# c) redefinition of variables: rename duplicates
red=collections.defaultdict(list)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error: redefinition of ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
    if m: red[m.group(1)].append((int(m.group(2)), m.group(3)))
cnt=0
for fn,items in red.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln,sig in sorted(items, reverse=True):
        if not (0<ln<=len(ls)): continue
        line=ls[ln-1]
        m=re.match(r'^(\s*)([A-Za-z_]\w*)\s+([A-Za-z_]\w*)\s*;', line)
        if m:
            ls[ln-1]='%s%s %s_dup%d;'%(m.group(1),m.group(2),m.group(3),ln); cnt+=1; continue
        m2=re.search(r'\b([A-Za-z_]\w*)\s*\(', sig)
        if m2 and re.search(r'\b'+re.escape(m2.group(1))+r'\b', line):
            ls[ln-1]=re.sub(r'\b'+re.escape(m2.group(1))+r'\b', m2.group(1)+'_dup'+str(ln), line, count=1); cnt+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('redefinitions renamed', cnt)
# d) scalar array subscript
sites2=collections.defaultdict(set)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error: invalid types ' + chr(39) + r'(\w+)' + chr(39) + r'[^\n]*for array subscript', l)
    if m: sites2[m.group(1)].add((int(m.group(2)), m.group(3)))
cnt=0
for fn,items in sites2.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln,T in sorted(items, reverse=True):
        if not (0<ln<=len(ls)): continue
        line=ls[ln-1]
        m=re.match(r'^(\s*)([A-Za-z_]\w*)\[', line)
        if m: ls[ln-1]=m.group(1)+'((%s *)&%s)['%(T, m.group(2))+line[m.end():]; cnt+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('subscript fixes', cnt)
