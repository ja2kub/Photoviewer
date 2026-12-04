import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
# 1) CRT macros in compat
cp = os.path.join(PORT, 'compat.h')
c = open(cp, encoding='utf-8').read()
if '__security_check_cookie' not in c:
    c = c.replace('inline void *GhidraSetNewHandler', '''#define __security_check_cookie(x) ((unsigned long long)(x))
#define __security_init_cookie() ((void)0)
#define __report_gsfailure(...) ((void)0)
#define __fastfail(...) ((void)0)
#define _invalid_parameter_noinfo_noreturn() ((void)0)
#define __chkstk() ((void)0)
inline void *GhidraSetNewHandler''')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
# 2) sanitize backtick/apostrophe names + flatten Class::method calls
n_back = 0; n_flat = 0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    t = open(fn, encoding='utf-8', errors='replace').read()
    def bq(m):
        inner = m.group(1)
        flat = 'GhidraQ_' + re.sub(r'[^A-Za-z0-9_]', '_', inner).strip('_')
        return flat
    t2, k = re.subn(r'`([^\n`]*?)\'', bq, t)
    n_back += k
    t3, k2 = re.subn(r'\b([A-Za-z_]\w*)::(dtor_\w+|~[A-Za-z_]\w*|operator\s*[^\s(]+|[A-Za-z_]\w*)(?=\s*\()', r'\1__\2', t2)
    n_flat += k2
    if t3 != t:
        open(fn,'w',encoding='utf-8',newline='\n').write(t3)
print('backtick names', n_back, 'flattened', n_flat)