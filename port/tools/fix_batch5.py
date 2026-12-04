import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
f = os.path.join(PORT,'src','_global.cpp')
lines = open(f, encoding='utf-8', errors='replace').read().splitlines()
def remove_block(lines, sig_pat):
    for i,l in enumerate(lines):
        if re.search(sig_pat, l):
            j=i; depth=0; started=False
            while j < len(lines):
                depth += lines[j].count('{') - lines[j].count('}')
                if '{' in lines[j]: started=True
                j += 1
                if started and depth <= 0: break
            del lines[i:j]
            return True
    return False
r1 = remove_block(lines, r'\bint\s+__cdecl\s+_atexit\s*\(')
r2 = remove_block(lines, r'\bvoid\s+__cdecl\s+memset\s*\(')
# IsolationAware return type
for i,l in enumerate(lines):
    if re.search(r'\bvoid\s+__fastcall\s+_IsolationAwareActivateActCtx_8\s*\(', l):
        lines[i] = l.replace('void __fastcall', 'undefined4 __fastcall')
open(f,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('removed', r1, r2)
# remove conflicting prototypes
for name in ('_atexit','memset','_IsolationAwareActivateActCtx_8'):
    for h in ('protos.h','autoext.h'):
        p = os.path.join(PORT,h)
        ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
        ls = [x for x in ls if not re.search(r'\b' + name + r'\s*\(', x)]
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# CCritSecLock casts
g = os.path.join(PORT,'src','_lib','ATL__CCritSecLock.cpp')
t = open(g, encoding='utf-8', errors='replace').read()
t = t.replace('if (self[4] != (CCritSecLock)0x0)', 'if (*(undefined4 *)&self[4] != 0)')
t = t.replace('self[4] = (CCritSecLock)0x0;', '*(undefined4 *)&self[4] = 0;')
open(g,'w',encoding='utf-8',newline='\n').write(t)
print('done')