
import os, re, shutil
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
# 1) globals: Ghidra type 'string' -> char*
for h,pre in (('globals.h','extern '),('globals.cpp','')):
    p=os.path.join(PORT,h)
    t=open(p,encoding='utf-8',errors='replace').read()
    t=re.sub(r'(?m)^extern\s+string\s+(\w+)\s*;', r'extern char *\1;', t)
    t=re.sub(r'(?m)^string\s+(\w+)\s*;', r'char *\1;', t)
    t=re.sub(r'(?m)^string\s+(\w+)\[(\d+)\]\s*;', r'char *\1[\2];', t)
    open(p,'w',encoding='utf-8',newline='\n').write(t)
print('globals string fixed')
# 2) seed autotypes with proven forward decls from PhotoAcq
src=os.path.join(ROOT,'port','photoAcq','autotypes.h')
dst=os.path.join(PORT,'autotypes.h')
shutil.copy2(src,dst)
print('autotypes seeded', os.path.getsize(dst))
# 3) types.h duplicate FARPROC: keep first definition, disable later exact duplicates of simple typedefs
p=os.path.join(PORT,'types.h')
t=open(p,encoding='utf-8',errors='replace').read()
seen=set(); out=[]; dup=0
for line in t.splitlines():
    m=re.match(r'^typedef\s+([^;]*?)\s*\(\s*\*\s*(\w+)\s*\)\s*\(([^)]*)\)\s*;\s*$', line)
    if m:
        key=(m.group(2),)
        if key in seen:
            dup+=1; out.append('/* dup */ '+line); continue
        seen.add(key)
    out.append(line)
t='\n'.join(out)+'\n'
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('functype duplicates disabled', dup)
