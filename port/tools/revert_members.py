import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
for fname in ('types.h','autotypes.h'):
    p = os.path.join(PORT, fname)
    if not os.path.exists(p): continue
    lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    keep = [l for l in lines if not re.match(r'^\s*GhidraExtAny\s+\w+;\s*$', l)]
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
    print(fname, 'removed', len(lines)-len(keep))