import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# threadlocale rename
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
t = t.replace('struct threadlocaleinfostruct', 'struct GhidraThreadLocaleInfo')
t = t.replace('typedef struct GhidraThreadLocaleInfo threadlocaleinfostruct', 'typedef struct GhidraThreadLocaleInfo GhidraThreadLocaleInfo')
t = t.replace('typedef struct GhidraThreadLocaleInfo *pthreadlocinfo;', 'typedef struct GhidraThreadLocaleInfo *pthreadlocinfo;')
open(tp,'w',encoding='utf-8',newline='\n').write(t)
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s = open(fn, encoding='utf-8', errors='replace').read()
    s2 = re.sub(r'\bthreadlocaleinfostruct\b', 'GhidraThreadLocaleInfo', s)
    # sanitize template-like calls
    s2 = re.sub(r'\b([A-Za-z_]\w*)<[^<>()]*>\s*\(', r'\1(', s2)
    if s2 != s: open(fn,'w',encoding='utf-8',newline='\n').write(s2)
# protos sanitize
p = os.path.join(PORT,'protos.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
out=[]; n=0
for l in ls:
    if re.search(r'\w<[^<>]*>\s*\(', l):
        l = re.sub(r'<[^<>]*>', '', l); n += 1
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('sanitized protos', n)