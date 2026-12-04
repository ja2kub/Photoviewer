import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
ap = os.path.join(PORT,'autotypes.h')
ls = open(ap, encoding='utf-8', errors='replace').read().splitlines()
bad = ('LPITEMIDLIST','LPWSTR','LPCWSTR','LPSTR','LPCSTR','LPOLESTR','LPCOLESTR','BSTR','LCID','unicode')
ls = [l for l in ls if not any(re.match(r'\s*typedef struct ' + b + r'\b', l) for b in bad)]
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
tp = os.path.join(PORT,'types.h')
lines = open(tp, encoding='utf-8', errors='replace').read().splitlines()
out=[]; seen=set(); i=0; dup=0
while i < len(lines):
    if re.match(r'\s*(?:typedef\s+)?struct\s+\w+\s*$', lines[i]) or re.match(r'\s*(?:typedef\s+)?struct\s+\w+\s*\{', lines[i]):
        m = re.match(r'\s*(?:typedef\s+)?struct\s+(\w+)', lines[i])
        n = m.group(1)
        j=i; depth=0; started=False
        while j < len(lines):
            depth += lines[j].count('{') - lines[j].count('}')
            if '{' in lines[j]: started=True
            j += 1
            if started and depth <= 0: break
        if n in seen: dup += 1; i = j; continue
        seen.add(n); out.extend(lines[i:j]); i = j; continue
    out.append(lines[i]); i += 1
open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('dup', dup)