import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
names=set(); n=0
pat=re.compile(r'_vftable__for__[A-Za-z0-9_<>, ]*?(?=[;),\n])')
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    def rep(m):
        flat='GhidraVftable_'+re.sub(r'[^A-Za-z0-9_]','_',m.group(0)).strip('_')
        flat=re.sub(r'_+','_',flat)
        names.add(flat); return flat
    s=pat.sub(rep,s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'(GhidraVftable_\w+)', '\n'.join(ls)))
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for x in sorted(names-have): ls.insert(idx,'extern undefined **%s;' % x)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('files',n,'vftables',len(names))