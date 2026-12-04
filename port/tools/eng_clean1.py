
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
def read(h): return open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read()
# 1) drop junk typedefs starting with underscore added by fix37b
at=os.path.join(PORT,'autotypes.h')
ls=read('autotypes.h').splitlines()
new=[]; drop=0
for l in ls:
    m=re.match(r'^typedef unsigned long long (_\w+);$', l)
    if m: drop+=1; continue
    new.append(l)
open(at,'w',encoding='utf-8',newline=chr(10)).write(chr(10).join(new)+chr(10))
print('junk typedefs dropped', drop)
macros=set(re.findall(r'(?m)^#define\s+([A-Za-z_]\w*)', read('compat.h')))
typedefs=set(re.findall(r'typedef[^;]*?\b([A-Za-z_]\w*)\s*;', read('types.h')))
typedefs|=set(re.findall(r'typedef[^;]*?\b([A-Za-z_]\w*)\s*;', read('autotypes.h')))
funcs=set(re.findall(r'\b([A-Za-z_]\w*)\s*\(', read('protos.h')))
print('macros',len(macros),'typedefs',len(typedefs),'funcs',len(funcs))
bad=macros|typedefs|funcs
for h,pat in (('globals.h', r'(?m)^extern GhidraExtAny (\w+);\r?\n'), ('globals.cpp', r'(?m)^GhidraExtAny (\w+);\r?\n')):
    p=os.path.join(PORT,h)
    t=read(h); n0=len(t)
    t=re.sub(pat, lambda m: '' if m.group(1) in bad else m.group(0), t)
    open(p,'w',encoding='utf-8',newline=chr(10)).write(t)
    print(h,'trimmed', n0-len(t))
