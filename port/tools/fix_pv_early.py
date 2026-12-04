import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
early = ['typedef long long LONGLONG;','typedef struct tagSTGMEDIUM STGMEDIUM;','typedef unsigned long SFGAOF;','typedef unsigned long ULONG;']
marker = 'typedef unsigned long long    GUID;'
add = [x for x in early if x not in t]
if add:
    t = t.replace(marker, marker + '\n' + '\n'.join(add), 1)
    open(tp,'w',encoding='utf-8',newline='\n').write(t)
print('added', add)