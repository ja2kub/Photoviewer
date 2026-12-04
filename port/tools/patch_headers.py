import os, re

PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
p = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\tools\gen_globals.py'
s = open(p, encoding='utf-8').read()
if 'void *32' not in s:
    s = s.replace('def norm_type(t):\n    t = t.strip()', """def norm_type(t):
    t = t.strip()
    t = re.sub(r'\\s*\\*\\s*(32|64)\\b', ' *', t)
    t = re.sub(r'^(class|struct|union|enum)\\s+', '', t)
    if chr(96) in t or '[' in t or '(' in t or '::' in t:
        return 'undefined4', None""")
    open(p, 'w', encoding='utf-8').write(s)
    print('globals patched')
else:
    print('globals already')
q = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\tools\gen_protos_src.py'
t = open(q, encoding='utf-8').read()
if 'chr(96)' not in t:
    t = t.replace("if not re.fullmatch(r'[A-Za-z_]\\w*', name): continue",
                  "if not re.fullmatch(r'[A-Za-z_]\\w*', name): continue\n            if chr(96) in sig or chr(39) in sig: continue")
    open(q, 'w', encoding='utf-8').write(t)
    print('protos patched')
else:
    print('protos already')