import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'typedef unsigned int uint3;' not in c:
    c = c.replace('typedef unsigned int undefined3;', 'typedef unsigned int undefined3;\ntypedef unsigned int uint3;')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
# _atexit variadic
for f in ('protos.h','autoext.h'):
    p = os.path.join(PORT,f)
    lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    out=[]
    for l in lines:
        if re.search(r'\b_atexit\s*\(', l): out.append('GhidraExtAny _atexit(...);'); continue
        out.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# CAtlStringMgr field_0x4
t = os.path.join(PORT,'types.h')
s = open(t, encoding='utf-8', errors='replace').read()
s = s.replace('''struct CAtlStringMgr { /* PlaceHolder Structure */
    struct CAtlStringMgr_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};''', '''struct CAtlStringMgr { /* PlaceHolder Structure */
    struct CAtlStringMgr_vtbl *vftable;
    undefined4 field_0x4;
    undefined8 field_0x8;
};''')
open(t,'w',encoding='utf-8',newline='\n').write(s)
print('patched')