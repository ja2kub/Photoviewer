import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
# FARPROC variadic
t = os.path.join(PORT,'types.h')
s = open(t, encoding='utf-8', errors='replace').read()
s = s.replace('typedef int (*FARPROC)(void);', 'typedef int (*FARPROC)(...);')
open(t,'w',encoding='utf-8',newline='\n').write(s)
# floor/ceil variadic in compat
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'double floor(...);' not in c:
    c = c.replace('inline void *GhidraSetNewHandler', 'double floor(...);\ndouble ceil(...);\ninline void *GhidraSetNewHandler')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
# remove floor/ceil and make CRT funcs variadic GhidraExtAny
for f in ('protos.h','autoext.h'):
    p = os.path.join(PORT,f)
    lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    out=[]; changed=0
    for l in lines:
        m = re.search(r'\b(floor|ceil|__dtol3|__dtoul3|__ftol3|__initterm_e|__initterm|_initterm|_initterm_e|__set_app_type|_set_app_type)\s*\(', l)
        if m:
            name = m.group(1)
            out.append('GhidraExtAny %s(...);' % name); changed += 1; continue
        out.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('patched')
