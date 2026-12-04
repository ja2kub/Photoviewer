import re, collections
ERR = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\logs\acq_errs.txt'
lines=[l.rstrip() for l in open(ERR,encoding='utf-8',errors='replace')]
c=collections.Counter(); ex={}
for l in lines:
    if 'void value not ignored' not in l: continue
    m=re.match(r'(.+?):(\d+):(\d+):',l)
    fn,ln=m.group(1),int(m.group(2))
    src=open(fn,encoding='utf-8',errors='replace').read().splitlines()[ln-1].strip()
    mm=re.search(r'([A-Za-z_][\w:]*)\s*\(', src)
    k=mm.group(1) if mm else src[:30]
    c[k]+=1; ex.setdefault(k,src)
for k,v in c.most_common(25): print(v,'|',k,'|',ex[k][:130])