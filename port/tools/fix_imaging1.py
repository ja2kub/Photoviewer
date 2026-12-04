import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
c = c.replace('typedef void (*code)();', 'typedef unsigned long long (*code)(...);')
for name in ['__security_check_cookie','__security_init_cookie','__report_gsfailure','__fastfail','_invalid_parameter_noinfo_noreturn','__chkstk']:
    c = re.sub(r'(?m)^#define ' + re.escape(name) + r'\(.*\n', '', c)
if 'GhidraSecurityCheck' not in c:
    c = c.replace('inline void *GhidraSetNewHandler', 'inline unsigned long long GhidraSecurityCheck(unsigned long long x) { return x; }\ninline void GhidraSecurityInit(void) {}\ninline void GhidraReportGs(void) {}\ninline void GhidraFastFail(void) {}\ninline void GhidraInvalidParam(void) {}\ninline void GhidraChkstk(void) {}\ninline void *GhidraSetNewHandler')
if 'typedef wchar_t unicode;' not in c:
    c = c.replace('typedef long double float10;', 'typedef wchar_t unicode;\ntypedef struct IconResource { char _pad[0x40]; } IconResource;\ntypedef long double float10;')
if 'operator unsigned int() const' not in c:
    c = c.replace('struct GhidraAnyPtr {', 'struct GhidraAnyPtr {\n  operator unsigned int() const { return 0; }\n  operator int() const { return 0; }')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
repl = {'__security_check_cookie':'GhidraSecurityCheck','__security_init_cookie':'GhidraSecurityInit','__report_gsfailure':'GhidraReportGs','__fastfail':'GhidraFastFail','_invalid_parameter_noinfo_noreturn':'GhidraInvalidParam','__chkstk':'GhidraChkstk'}
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    t = open(fn, encoding='utf-8', errors='replace').read(); t0=t
    for a,b in repl.items(): t = t.replace(a,b)
    if t != t0: open(fn,'w',encoding='utf-8',newline='\n').write(t)
# remove libc protos
p = os.path.join(PORT,'protos.h')
libc = set('memset memcpy memmove memcmp strlen strcpy strncpy strcat strcmp strncmp malloc calloc realloc free abort exit atexit qsort bsearch printf sprintf swprintf wprintf'.split())
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
keep=[]
for l in ls:
    m = re.search(r'\b([A-Za-z_]\w*)\s*\(', l)
    if m and m.group(1) in libc: continue
    keep.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
print('patched')