import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
for f in ('types.h','autotypes.h'):
    p = os.path.join(PORT,f)
    ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
    out = [l for l in ls if not re.match(r'^\s*GhidraExtAny \w+\(\.\.\.\) \{ return \{\}; \}\s*$', l)]
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('reverted')