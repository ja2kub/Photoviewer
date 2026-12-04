import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
c = c.replace('typedef void (*code)();', 'typedef unsigned long long (*code)(...);')
c = re.sub(r'inline void __empty_global_delete\(void \*\) \{\}', 'inline void __empty_global_delete(...) {}', c)
c = re.sub(r'inline void operator_delete\(void \*p\) \{ free\(p\); \}', 'inline void operator_delete(...) {}', c)
open(cp,'w',encoding='utf-8',newline='\n').write(c)
ap = os.path.join(PORT,'autotypes.h')
ls = open(ap, encoding='utf-8', errors='replace').read().splitlines()
ls = [l for l in ls if not re.match(r'\s*typedef struct LPCWSTR\b', l)]
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('patched')