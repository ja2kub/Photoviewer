import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
c = re.sub(r'inline void GhidraSecurityInit\(void\) \{\}\n?', '', c)
c = re.sub(r'inline void GhidraReportGs\(void\) \{\}\n?', '', c)
open(cp,'w',encoding='utf-8',newline='\n').write(c)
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
for i,l in enumerate(lines):
    if l.strip() == 'exit();': lines[i] = l.replace('exit();','exit(0);')
open(f,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('removed', r1, r2)
# prototypes
p = os.path.join(PORT,'protos.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
for n,decl in (('GhidraSecurityInit','void GhidraSecurityInit(void);'),('GhidraReportGs','void GhidraReportGs(void);')):
    if not any(n in x for x in ls): ls.append(decl)
ls = [l for l in ls if not re.search(r'__except_handler4_common\s*\(', l)]
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
for n in ('_atexit','__except_handler4_common'):
    if not any(n in x for x in ls): ls.insert(len(ls)-1, 'GhidraExtAny %s(...);' % n)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('patched')