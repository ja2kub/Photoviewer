
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
def path(h): return os.path.join(PORT,h)
def read(h): return open(path(h),encoding='utf-8',errors='replace').read()
# drop junk type aliases that shadow locals/params
junk=set()
at=read('autotypes.h').splitlines()
out=[]
for l in at:
    m=re.match(r'^typedef unsigned long long (\w+);$', l)
    if m and (m.group(1).startswith('_') or re.match(r'^(BADTYPE|local_|param_|uint\d|unkuint\d|unkbyte\d|unkword\d)', m.group(1))):
        junk.add(m.group(1)); continue
    out.append(l)
open(path('autotypes.h'),'w',encoding='utf-8',newline=chr(10)).write(chr(10).join(out)+chr(10))
print('junk aliases', len(junk))
macros=set(re.findall(r'(?m)^#define\s+([A-Za-z_]\w*)', read('compat.h')))
typedefs=set(re.findall(r'typedef[^;]*?\b([A-Za-z_]\w*)\s*;', read('types.h')))
typedefs|=set(re.findall(r'typedef[^;]*?\b([A-Za-z_]\w*)\s*;', read('autotypes.h')))
funcs=set(re.findall(r'\b([A-Za-z_]\w*)\s*\(', read('protos.h')))
bad=macros|typedefs|funcs|junk
n=0
for h,pat in (('autoext.h', r'(?m)^extern GhidraExtAny (\w+);\r?\n'), ('globals.h', r'(?m)^extern GhidraExtAny (\w+);\r?\n'), ('globals.cpp', r'(?m)^GhidraExtAny (\w+);\r?\n')):
    t=read(h)
    t2=re.sub(pat, lambda m: '' if m.group(1) in bad else m.group(0), t)
    if t2!=t: open(path(h),'w',encoding='utf-8',newline=chr(10)).write(t2); n+=len(t.splitlines())-len(t2.splitlines())
print('decls removed', n)
