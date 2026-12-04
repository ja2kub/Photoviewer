import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
adds = []
if 'GroupIconResource' not in c: adds.append('typedef struct GroupIconResource { char _pad[0x40]; } GroupIconResource;')
if 'typedef struct PNG' not in c: adds.append('typedef struct PNG { char _pad[0x40]; } PNG;')
if 'typedef unsigned int uint3;' not in c: adds.append('typedef unsigned int uint3;')
if adds:
    c = c.replace('typedef long double float10;', '\n'.join(adds) + '\ntypedef long double float10;')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
# clean autotypes entries for known compat types
p = os.path.join(PORT,'autotypes.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
bad = ('IconResource','unicode','GroupIconResource','PNG','uint3')
ls = [l for l in ls if not any(re.match(r'\s*typedef struct ' + b + r'\b', l) for b in bad)]
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# remove security stubs from autoext, add GhidraQ stub
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
ls = [l for l in ls if not re.search(r'\b(__security_check_cookie|__security_init_cookie|__report_gsfailure|__fastfail|_invalid_parameter_noinfo_noreturn|__chkstk)\b', l)]
if not any('GhidraQ_local_stdio_printf_options' in l for l in ls):
    idx = max(i for i,l in enumerate(ls) if l.strip()=='#endif')
    ls.insert(idx, 'GhidraExtAny GhidraQ_local_stdio_printf_options(...);')
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('patched')