
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
for h in ('globals.h','globals.cpp'):
    p=os.path.join(PORT,h)
    t=open(p,encoding='utf-8',errors='replace').read()
    t=re.sub(r'(?m)^(extern\s+)?pointer\s+', lambda m: (m.group(1) or '')+'void *', t)
    t=re.sub(r'(?m)^(extern\s+)?TerminatedCString\s+', lambda m: (m.group(1) or '')+'char *', t)
    t=re.sub(r'(?m)^(extern\s+)?code\s+', lambda m: (m.group(1) or '')+'void (*)() ', t)
    open(p,'w',encoding='utf-8',newline='\n').write(t)
print('normalized')
