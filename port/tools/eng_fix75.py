
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
sites=collections.defaultdict(set)
for l in t.splitlines():
    m=re.match(r'^(.+?):(\d+):\d+: error:', l)
    if m and (os.sep+'src'+os.sep) in m.group(1): sites[m.group(1)].add(int(m.group(2)))
print('files', len(sites))
tot=0
for fn,lns in sites.items():
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    banners=[i for i,l in enumerate(ls) if l.startswith('// ==========')]
    spans=set()
    for ln in lns:
        i=ln-1
        prev=[b for b in banners if b<=i]
        if not prev: continue
        start=prev[-1]
        nxt=[b for b in banners if b>start]
        end=(nxt[0]-1) if nxt else len(ls)-1
        spans.add((start,end))
    if not spans: continue
    for s,e in sorted(spans, reverse=True):
        if s>0 and ls[s-1].strip().startswith('#if 0'): continue
        ls.insert(e+1,'#endif'); ls.insert(s,'#if 0 // funkcja z resztkami dekompilacji'); tot+=1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('functions disabled', tot)
