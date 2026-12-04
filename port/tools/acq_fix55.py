import re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
def dedupe(path, header=False):
    ls = open(path,encoding='utf-8',errors='replace').read().splitlines()
    seen = set(); out = []; dup = 0
    for l in ls:
        t = l.strip()
        if not t or t.startswith(('#','//')) or not t.endswith(';'):
            out.append(l); continue
        body = t[:-1]
        body = re.sub(r'\[[^\]]*\]', '', body)
        body = body.split('=')[0].strip()
        m = re.search(r'([A-Za-z_]\w*)\s*$', body)
        if not m:
            out.append(l); continue
        nm = m.group(1)
        if nm in seen:
            dup += 1; continue
        seen.add(nm); out.append(l)
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
    print(path, 'dups removed', dup)
dedupe(PORT + r'\globals.cpp')
dedupe(PORT + r'\globals.h')
