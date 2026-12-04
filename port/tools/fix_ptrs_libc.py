import os, re, subprocess, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
# 1) remove libc prototypes from protos.h
libc = set('memset memcpy memmove memcmp strlen strcpy strncpy strcat strcmp strncmp malloc calloc realloc free abort exit atexit qsort bsearch printf sprintf swprintf wprintf fabs sqrt pow floor ceil'.split())
p = os.path.join(PORT, 'protos.h')
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
keep = []
for l in lines:
    m = re.search(r'\b([A-Za-z_]\w*)\s*\(', l)
    if m and m.group(1) in libc: continue
    keep.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
# 2) GhidraAnyPtr + operator&
cp = os.path.join(PORT, 'compat.h')
c = open(cp, encoding='utf-8').read()
if 'GhidraAnyPtr' not in c:
    c = c.replace('struct GhidraExtAny {', 'struct GhidraAnyPtr { template <typename T> operator T*() const { return nullptr; } };\nstruct GhidraExtAny {')
    c = c.replace('  GhidraExtAny operator[](int) const { return {}; }', '  GhidraAnyPtr operator&() const { return {}; }\n  GhidraExtAny operator[](int) const { return {}; }')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('protos libc removed; ptr added')