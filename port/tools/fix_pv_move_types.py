import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
lines = t.splitlines()
def find_block(lines, tag):
    for i,l in enumerate(lines):
        if re.match(r'^\s*(?:typedef\s+)?(?:struct|union|enum)\s+' + re.escape(tag) + r'\s*\{', l):
            depth=0; j=i
            while j < len(lines):
                depth += lines[j].count('{') - lines[j].count('}')
                j += 1
                if depth <= 0: break
            return i,j
    return None
def move(tag, name):
    global lines
    b = find_block(lines, tag)
    if not b: return False
    i,j = b
    block = lines[i:j]
    del lines[i:j]
    for k,l in enumerate(lines):
        if l.strip().startswith('//') or l.strip().startswith('typedef'): continue
        if re.search(r'\b' + re.escape(name) + r'\b', l) or re.search(r'\b' + re.escape(tag) + r'\b', l):
            lines[k:k] = block
            return True
    lines.extend(block)
    return True
for tag,name in (('tagTYPEDESC','TYPEDESC'),('tagDESCKIND','DESCKIND'),('tagSTGMEDIUM','STGMEDIUM')):
    print(tag, move(tag,name))
# early OLECHAR/LPOLESTR
if 'typedef OLECHAR *LPOLESTR;' not in '\n'.join(lines[:140]):
    idx = next((k for k,l in enumerate(lines) if l.startswith('typedef unsigned long long') and 'GUID' in l), 0)
    lines[idx+1:idx+1] = ['typedef wchar_t OLECHAR;','typedef OLECHAR *LPOLESTR;']
open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
# remove tagCY from other headers
for f in ('autotypes.h','compat.h'):
    p = os.path.join(PORT,f)
    if not os.path.exists(p): continue
    ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
    out = [l for l in ls if not re.search(r'\btagCY\b', l)]
    if len(out) != len(ls): open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('done')