import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
lines = open(tp, encoding='utf-8', errors='replace').read().splitlines()
def cut(tag):
    for i,l in enumerate(lines):
        if re.match(r'^\s*(?:typedef\s+)?struct\s+' + re.escape(tag) + r'\s*\{', l):
            depth=0; j=i
            while j < len(lines):
                depth += lines[j].count('{') - lines[j].count('}')
                j += 1
                if depth <= 0: break
            b=lines[i:j]; del lines[i:j]; return b
    return None
# move RGBQUAD before enclosing struct of line ~1697
b = cut('tagRGBQUAD')
if b:
    errline = 1697
    pos = None
    for k in range(min(errline, len(lines))-1, -1, -1):
        s=lines[k]
        if s and not s[0].isspace() and s.rstrip().endswith('{'):
            pos=k; break
    if pos is None: pos=0
    lines[pos:pos]=b
# SNB duplicate typedefs
seen=False; out=[]
for l in lines:
    if re.match(r'^typedef\s+.*\bSNB\s*;', l):
        if seen: continue
        seen=True
    out.append(l)
open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('done')