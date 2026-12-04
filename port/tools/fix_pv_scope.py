import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
lines = open(tp, encoding='utf-8', errors='replace').read().splitlines()
def cut_block(tag):
    for i,l in enumerate(lines):
        if re.match(r'^\s*(?:typedef\s+)?(?:struct|union|enum)\s+' + re.escape(tag) + r'\s*\{', l):
            depth=0; j=i
            while j < len(lines):
                depth += lines[j].count('{') - lines[j].count('}')
                j += 1
                if depth <= 0: break
            block = lines[i:j]; del lines[i:j]; return block
    return None
blocks=[]
for tag in ('tagCY','tagTYPEDESC','tagSTGMEDIUM','tagDESCKIND'):
    b = cut_block(tag)
    if b: blocks.append(b)
# insert at file scope after the GUID typedef/forward section
idx = next((k for k,l in enumerate(lines) if l.startswith('typedef unsigned long long') and 'GUID' in l), 0)
ins = []
for b in blocks: ins.extend(b)
lines[idx+1:idx+1] = ins
open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('moved blocks', len(blocks))