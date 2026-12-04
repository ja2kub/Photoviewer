
import os, re, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
sites=collections.defaultdict(set)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error: invalid array assignment', l)
    if m: sites[m.group(1)].add(int(m.group(2)))
print('sites', sum(len(v) for v in sites.values()))
def fix(line):
    m=re.match(r'^(\s*)\*\(\s*[\w ]+\s*\(\s*\*\s*\)\s*\[\s*\d+\s*\]\s*\)\s*(.+?)\s*=\s*(.+?);\s*$', line)
    if m: return '%smemcpy(%s, &(%s), sizeof(%s));'%(m.group(1),m.group(2),m.group(3),m.group(3))
    m=re.match(r'^(\s*)(\w+)\s*=\s*\*(\w+)\s*;\s*$', line)
    if m: return '%smemcpy(&(%s), %s, sizeof(%s));'%(m.group(1),m.group(2),m.group(3),m.group(2))
    m=re.match(r'^(\s*)(\w+)\s*=\s*(\w+)\s*;\s*$', line)
    if m: return '%smemcpy(&(%s), &(%s), sizeof(%s));'%(m.group(1),m.group(2),m.group(3),m.group(2))
    return None
n=0
for fn,lns in sites.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln in sorted(lns, reverse=True):
        if not (0<ln<=len(ls)): continue
        new=fix(ls[ln-1])
        if new is not None: ls[ln-1]=new; n+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('fixed', n)
