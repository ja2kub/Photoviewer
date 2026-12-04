
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
# 1) variadic operator_delete__
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
c=c.replace('void operator_delete__(void *);', 'void operator_delete__(void *, ...);')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('delete variadic', 'operator_delete__(void *, ...);' in open(cp,encoding='utf-8',errors='replace').read())
# 2) balance parens on lines flagged expected ')'
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
sites=collections.defaultdict(set)
for l in t.splitlines():
    if not re.search(r"error: expected '\)' before ';'", l): continue
    m=re.match(r'^(.+?):(\d+):', l)
    if m: sites[m.group(1)].add(int(m.group(2)))
print('paren sites', sum(len(v) for v in sites.values()))
n=0
for fn,lns in sites.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln in sorted(lns, reverse=True):
        if not (0<ln<=len(ls)): continue
        line=ls[ln-1]
        # strip string/char literals before counting
        s=re.sub(r'"(?:[^"\\]|\\.)*"', '""', line)
        s=re.sub(r"'(?:[^'\\]|\\.)*'", "''", s)
        bal=s.count('(')-s.count(')')
        if bal>0:
            idx=line.rfind(';')
            if idx<0: continue
            ls[ln-1]=line[:idx]+')'*bal+line[idx:]; n+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('paren fixes', n)
