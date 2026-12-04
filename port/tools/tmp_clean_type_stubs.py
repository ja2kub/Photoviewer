import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
p = os.path.join(PORT, 'autoext.h')
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
typey = {'float10','ulonglong','undefined3','code','pointer32','size_t','ptrdiff_t','SIZE_T','uint','ulong','undefined','undefined1','undefined2','undefined4','undefined8','byte','ushort','word','GhidraExtAny'}
keep=[]; removed=0
for l in lines:
    m = re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+(\w+)', l)
    if m and m.group(1) in typey: removed += 1; continue
    keep.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
print('removed type-name stubs', removed)
