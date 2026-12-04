import os, glob, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
p = os.path.join(PORT, 'compat.h')
c = open(p, encoding='utf-8').read()
# remove CRT macro lines
for name in ['__security_check_cookie','__security_init_cookie','__report_gsfailure','__fastfail','_invalid_parameter_noinfo_noreturn','__chkstk']:
    c = re.sub(r'(?m)^#define ' + re.escape(name) + r'\(.*\n', '', c)
# add includes before #endif if missing
if '#include "globals.h"' not in c:
    c = c.replace('#endif', '#include "globals.h"\n#include "protos.h"\n#include "ext.h"\n#include "autotypes.h"\n#include "autoext.h"\n#endif')
# inline CRT helpers
if 'GhidraSecurityCheck' not in c:
    c = c.replace('inline void *GhidraSetNewHandler', 'inline unsigned long long GhidraSecurityCheck(unsigned long long x) { return x; }\ninline void GhidraSecurityInit(void) {}\ninline void GhidraReportGs(void) {}\ninline void GhidraFastFail(void) {}\ninline void GhidraInvalidParam(void) {}\ninline void GhidraChkstk(void) {}\ninline void *GhidraSetNewHandler')
open(p,'w',encoding='utf-8',newline='\n').write(c)
# replace calls in sources
repl = {'__security_check_cookie':'GhidraSecurityCheck','__security_init_cookie':'GhidraSecurityInit','__report_gsfailure':'GhidraReportGs','__fastfail':'GhidraFastFail','_invalid_parameter_noinfo_noreturn':'GhidraInvalidParam','__chkstk':'GhidraChkstk'}
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    t = open(fn, encoding='utf-8', errors='replace').read(); t0=t
    for a,b in repl.items(): t = t.replace(a,b)
    if t != t0: open(fn,'w',encoding='utf-8',newline='\n').write(t); n+=1
print('sources patched', n)
