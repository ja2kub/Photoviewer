import re
p = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq\protos.h'
s = open(p,encoding='utf-8',errors='replace').read()
s2 = re.sub(r'^void (\w+)\(void\) \*/ ', r'void __thiscall ', s, flags=re.M)
if s2 != s: open(p,'w',encoding='utf-8',newline='\n').write(s2)
print('cleaned', s2 != s)
