import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
forwards = re.findall(r'^typedef\s+(struct|union)\s+(\w+)\s+(\w+)\s*;\s*$', t, re.M)
add=[]
seen=set()
for kind, tag, name in forwards:
    key = (kind, tag, name)
    if key in seen: continue
    seen.add(key)
    add.append('typedef %s %s %s;' % (kind, tag, name))
if add:
    marker = 'typedef unsigned long long    GUID;'
    t = t.replace(marker, marker + '\n' + '\n'.join(add), 1)
    open(tp,'w',encoding='utf-8',newline='\n').write(t)
print('forwards added', len(add))