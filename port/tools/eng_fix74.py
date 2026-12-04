
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
sites=collections.defaultdict(set)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error: expected unqualified-id before ', l)
    if m: sites[m.group(1)].add(int(m.group(2)))
print('sites', sum(len(v) for v in sites.values()))
cnt=0
for fn,lns in sites.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln in sorted(lns, reverse=True):
        if not (0<ln<=len(ls)): continue
        line=ls[ln-1]
        new=line
        if re.match(r'^\s*else\s+if\s*\(', line): new=re.sub(r'^\s*else\s+if\s*\(', lambda m: m.group(0).replace('else if','if'), line)
        elif re.match(r'^\s*else\s*\{', line): new=re.sub(r'^\s*else\s*\{', lambda m: m.group(0).replace('else ',''), line)
        elif re.match(r'^\s*else\s*$', line): new=''
        if new!=line: ls[ln-1]=new; cnt+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('orphans fixed', cnt)
