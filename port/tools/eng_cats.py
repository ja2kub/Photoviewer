
import os, re, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
p=os.path.join(ROOT,'port','logs','eng_errors_full.txt')
t=open(p,encoding='utf-8',errors='replace').read()
cats=collections.Counter()
for l in t.splitlines():
    if 'error:' not in l: continue
    msg=l.split('error:',1)[1].strip()
    key=re.sub(r"'[^']*'","'X'",msg)
    key=re.sub(r'\b\d+\b','N',key)
    cats[key[:100]]+=1
for k,v in cats.most_common(30): print('%6d  %s'%(v,k))
