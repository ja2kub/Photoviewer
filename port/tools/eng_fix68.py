
import os
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
p=os.path.join(ROOT,'port','imagingEngine','src','D3DXShader__CPreProcessor.cpp')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
while ls and not ls[-1].strip(): ls.pop()
if ls and ls[-1].strip()=='}':
    s='\n'.join(ls)
    if s.count('{')<s.count('}'): ls.pop()
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('trimmed, lines', len(ls))
