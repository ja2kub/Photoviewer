
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
n=0; a=0; b=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k1=re.subn(r'__thiscall__([A-Za-z_])', r'\1', s)
    s,k2=re.subn(r'\(&([A-Za-z_]\w*)\)\[', r'((byte *)&\1)[', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; a+=k1; b+=k2
print('thiscall fixed', a, 'array casts', b, 'files', n)
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
red=collections.defaultdict(set)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error: redefinition of ', l)
    if m: red[m.group(1)].add(int(m.group(2)))
cnt=0
for fn,lns in red.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    for ln in sorted(lns, reverse=True):
        if not (0<ln<=len(ls)): continue
        line=ls[ln-1]
        if re.match(r'^\s*char\s+\w+\[\d*\]\s*=\s*\{0\};', line) or re.match(r'^\s*[A-Za-z_]\w*\s+\w+\s*\[\d*\]\s*=\s*', line):
            ls[ln-1]='/* dup */ '+line; cnt+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('duplicates commented', cnt)
