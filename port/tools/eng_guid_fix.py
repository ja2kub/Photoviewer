
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
pat=re.compile(r'__GUID_([0-9a-fA-F]{8})_([0-9a-fA-F]{4})_([0-9a-fA-F]{4})_([0-9a-fA-F]{4})_([0-9a-fA-F]{12})')
def gi(m):
    d1,d2,d3,d4,d5=(m.group(i) for i in range(1,6))
    bs=', '.join('0x'+(d4+d5)[i:i+2] for i in range(0,16,2))
    return '{0x%s, 0x%s, 0x%s, {%s}}'%(d1,d2,d3,bs)
KNOWN={'_IID_IUnknown':('00000000','0000','0000','C000','000000000046'),
       '_IID_IClassFactory':('00000001','0000','0000','C000','000000000046'),
       '_IID_IDispatch':('00020400','0000','0000','C000','000000000046')}
def known_init(name):
    v=KNOWN[name]
    bs=', '.join('0x'+(v[3]+v[4])[i:i+2] for i in range(0,16,2))
    return '{0x%s, 0x%s, 0x%s, {%s}}'%(v[0],v[1],v[2],bs)
count=0
# header
gh=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read().splitlines()
for i,l in enumerate(gh):
    m=re.match(r'^(extern\s+)([\w ]+?)(\s+)(\w+);\s*$', l)
    if not m: continue
    name=m.group(4)
    if pat.search(name) or name in KNOWN:
        gh[i]='extern GUID %s;'%name; count+=1
open(os.path.join(PORT,'globals.h'),'w',encoding='utf-8',newline='\n').write('\n'.join(gh)+'\n')
print('header fixed', count)
# source
gc=open(os.path.join(PORT,'globals.cpp'),encoding='utf-8',errors='replace').read().splitlines()
n=0
for i,l in enumerate(gc):
    m=re.match(r'^([\w ]+?)\s+(\w+)\s*(?:=\s*\{.*\})?\s*;\s*$', l)
    if not m: continue
    typ,name=m.group(1),m.group(2)
    mm=pat.search(name)
    if mm:
        gc[i]='GUID %s = %s;'%(name, gi(mm)); n+=1
    elif name in KNOWN:
        gc[i]='GUID %s = %s;'%(name, known_init(name)); n+=1
open(os.path.join(PORT,'globals.cpp'),'w',encoding='utf-8',newline='\n').write('\n'.join(gc)+'\n')
print('definitions fixed', n)
