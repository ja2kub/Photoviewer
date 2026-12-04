
import os, re, sys
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
p=os.path.join(ROOT,'port','logs','eng_errors_full.txt')
pat=sys.argv[1] if len(sys.argv)>1 else 'error:'
lim=int(sys.argv[2]) if len(sys.argv)>2 else 15
t=open(p,encoding='utf-8',errors='replace').read()
n=0
cache={}
for l in t.splitlines():
    if 'error:' not in l or not re.search(pat,l): continue
    m=re.match(r'^(.+?):(\d+):(\d+):', l)
    src=''
    if m:
        fn=m.group(1); ln=int(m.group(2))
        if fn not in cache:
            try: cache[fn]=open(fn,encoding='utf-8',errors='replace').read().splitlines()
            except Exception: cache[fn]=[]
        if 0<ln<=len(cache[fn]): src=cache[fn][ln-1].strip()[:150]
    print(l.split('error:',1)[1].strip()[:150])
    if src: print('    SRC:', src)
    n+=1
    if n>=lim: break
