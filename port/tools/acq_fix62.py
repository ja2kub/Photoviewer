import os
p = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq\globals.h'
s = open(p,encoding='utf-8',errors='replace').read()
if '_tls_index' not in s:
    idx = s.rfind('#endif')
    s = s[:idx] + 'extern unsigned long _tls_index;\n' + s[idx:]
    open(p,'w',encoding='utf-8',newline='\n').write(s)
    print('added extern _tls_index')
