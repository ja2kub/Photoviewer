import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'\b(\w+?)_dup\b', r'\1', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('dup reverted files', n)
ae = os.path.join(PORT,'autoext.h')
ls = open(ae,encoding='utf-8',errors='replace').read().splitlines()
o = [x for x in ls if not re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+int3\b', x)]
if len(o)!=len(ls):
    open(ae,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n'); print('int3 stub removed')
import collections
c = collections.Counter()
for fn in files:
    t = open(fn,encoding='utf-8',errors='replace').read()
    for m in re.finditer(r'^PVOID GetProcAddressAll\s*\(', t, re.M): c[(os.path.basename(fn))]+=1
print('GetProcAddressAll defs', dict(c))
