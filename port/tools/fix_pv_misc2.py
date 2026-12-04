import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# autotypes: remove pointer-like stubs that conflict
ap = os.path.join(PORT,'autotypes.h')
ls = open(ap, encoding='utf-8', errors='replace').read().splitlines()
bad = ('LPCOLESTR','LPOLESTR','LPCWSTR','LPSTR','LPCSTR','BSTR','LCID','unicode')
ls = [l for l in ls if not any(re.match(r'\s*typedef struct ' + b + r'\b', l) for b in bad)]
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# move LPCOLESTR typedef early
tp = os.path.join(PORT,'types.h')
lines = open(tp, encoding='utf-8', errors='replace').read().splitlines()
for i,l in enumerate(lines):
    if l.strip() == 'typedef OLECHAR *LPCOLESTR;':
        decl = lines.pop(i); break
else:
    decl = None
if decl:
    idx = next((k for k,l in enumerate(lines) if l.startswith('typedef unsigned long long') and 'GUID' in l), 0)
    lines.insert(idx+1, decl)
# dedupe struct definitions by name (handles multi-line '{')
out=[]; seen=set(); i=0; dup=0
while i < len(lines):
    m = re.match(r'\s*(?:typedef\s+)?(?:struct|union)\s+(\w+)\s*$', lines[i])
    if m and i+1 < len(lines) and lines[i+1].strip() == '{':
        n = m.group(1)
        depth=0; j=i+1
        while j < len(lines):
            depth += lines[j].count('{') - lines[j].count('}')
            j += 1
            if depth <= 0: break
        if n in seen: dup += 1; i = j; continue
        seen.add(n); out.extend(lines[i:j]); i = j; continue
    out.append(lines[i]); i += 1
open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('dup', dup, 'lpc', bool(decl))