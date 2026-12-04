import os, re
p = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase\compat.h'
s = open(p, encoding='utf-8').read()
if 'ulonglong' not in s:
    s = s.replace('typedef long long longlong;', 'typedef long long longlong;\ntypedef unsigned long long ulonglong;')
    open(p, 'w', encoding='utf-8', newline='\n').write(s)
    print('compat patched')
q = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\tools\gen_protos_src.py'
t = open(q, encoding='utf-8').read()
if '_func_' not in t:
    t = t.replace("sig = clean_sig(part[:idx])", "sig = clean_sig(part[:idx])\n            sig = re.sub(r'_func_\\d+', 'void *', sig)")
    open(q, 'w', encoding='utf-8').write(t)
    print('protos patched')