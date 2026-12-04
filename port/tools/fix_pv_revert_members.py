import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# 1) remove variadic method stubs
for f in ('types.h','autotypes.h'):
    p = os.path.join(PORT,f)
    ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
    out = [l for l in ls if 'template <typename... A> GhidraExtAny' not in l]
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# 2) localeinfo -> GhidraLocaleInfo
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
t = t.replace('typedef struct localeinfo_struct_ghidra localeinfo_struct', 'typedef struct localeinfo_struct_ghidra GhidraLocaleInfo')
t = t.replace('typedef struct localeinfo_struct_ghidra *_locale_t;', '')
open(tp,'w',encoding='utf-8',newline='\n').write(t)
# sources: replace localeinfo_struct uses
import glob
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s = open(fn, encoding='utf-8', errors='replace').read()
    s2 = re.sub(r'\blocaleinfo_struct\b', 'GhidraLocaleInfo', s)
    s2 = re.sub(r'\b_locale_t\b', 'GhidraLocaleInfo', s2)
    if s2 != s: open(fn,'w',encoding='utf-8',newline='\n').write(s2)
# 3) remove GhidraVftable vars from autoext
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
ls = [l for l in ls if not re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+GhidraVftable_', l)]
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('cleaned')