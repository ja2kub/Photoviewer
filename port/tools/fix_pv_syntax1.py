import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=s.replace('_atexit(void**)','_atexit((void**)')
    s=re.sub(r'IDispatchImpl<[^;]*?>::_tih', 'GhidraIDispatchImpl_tih', s)
    s=re.sub(r'= (\w+) \(undefined1\*\)\(\+ -0x10\)', r'= \1 + (undefined1*)(-0x10)', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
if not any('GhidraIDispatchImpl_tih' in l for l in ls):
    idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
    ls.insert(idx,'extern GhidraExtAny GhidraIDispatchImpl_tih;')
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('files',n)