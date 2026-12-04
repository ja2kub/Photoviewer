import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
p = os.path.join(PORT,'globals.cpp')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
out=[]; seen=set()
for l in ls:
    l = l.replace('PNG-Image','PNG_Image')
    m = re.match(r'\s*(?:[A-Za-z_]\w*[\s\*]+)+(\w+)\s*;', l) or re.match(r'\s*\w+\s+(\w+)\[', l)
    if m:
        n = m.group(1)
        if n in seen: continue
        seen.add(n)
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('deduped', len(ls)-len(out))