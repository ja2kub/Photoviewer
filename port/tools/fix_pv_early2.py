import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
t = t.replace('typedef long long LONGLONG;\n', '')
marker = 'typedef unsigned long long    GUID;'
adds = ['typedef double LONGLONG;','typedef double ULONGLONG;','typedef unsigned long HREFTYPE;','typedef unsigned long SHGDNF;']
add = [x for x in adds if x not in t]
if add:
    t = t.replace(marker, marker + '\n' + '\n'.join(add), 1)
open(tp,'w',encoding='utf-8',newline='\n').write(t)
print('added', add)