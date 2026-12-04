import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
lines = open(tp, encoding='utf-8', errors='replace').read().splitlines()
def find(tag):
    for i,l in enumerate(lines):
        if re.match(r'^\s*(?:typedef\s+)?struct\s+' + re.escape(tag) + r'\s*\{', l):
            depth=0; j=i
            while j < len(lines):
                depth += lines[j].count('{') - lines[j].count('}')
                j += 1
                if depth <= 0: break
            return i,j
    return None
b = find('localerefcount')
if b:
    i,j=b; block=lines[i:j]; del lines[i:j]
    pos = next((k for k,l in enumerate(lines) if l.startswith('struct GhidraThreadLocaleInfo') and l.rstrip().endswith('{')), None)
    if pos is None: pos = next((k for k,l in enumerate(lines) if l.startswith('struct GhidraThreadLocaleInfo')), 0)
    lines[pos:pos]=block
    open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
    print('moved before', pos)
else:
    print('not found')