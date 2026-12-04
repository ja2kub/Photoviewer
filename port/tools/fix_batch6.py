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
r = remove_block(lines, r'\bvoid\s+__fastcall\s+GhidraSecurityCheck\s*\(')
for i,l in enumerate(lines):
    if re.search(r'^void\s+_IsolationAwarePrivatezltRgzbQhYRuNaQYRJ_4\s*\(', l):
        lines[i] = l.replace('void _IsolationAwarePrivatezlt', 'HMODULE _IsolationAwarePrivatezlt')
    if re.search(r'^void\s+__fastcall\s+__ltod3\s*\(', l):
        lines[i] = l.replace('void __fastcall', 'float10 __fastcall')
open(f,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('removed SecurityCheck', r)
# remove its prototype
for h in ('protos.h','autoext.h'):
    p = os.path.join(PORT,h)
    ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
    ls = [x for x in ls if not re.search(r'\bGhidraSecurityCheck\s*\(', x) and not re.search(r'\b_IsolationAwarePrivatezltRgzbQhYRuNaQYRJ_4\s*\(', x)]
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# add _atexit stub and FieldRef operators
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
idx = max(i for i,l in enumerate(ls) if l.strip()=='#endif')
ls.insert(idx, 'GhidraExtAny _atexit(...);')
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'bool operator<(const GhidraFieldRef' not in c:
    c = c.replace('inline GhidraFieldRef GhidraSub', 'template <typename T> bool operator<(const GhidraFieldRef &a, const T &b) { return (unsigned long long)a < (unsigned long long)b; }\ntemplate <typename T> bool operator>(const GhidraFieldRef &a, const T &b) { return (unsigned long long)a > (unsigned long long)b; }\ntemplate <typename T> bool operator==(const GhidraFieldRef &a, const T &b) { return (unsigned long long)a == (unsigned long long)b; }\ntemplate <typename T> bool operator!=(const GhidraFieldRef &a, const T &b) { return (unsigned long long)a != (unsigned long long)b; }\ninline GhidraFieldRef GhidraSub')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('done')