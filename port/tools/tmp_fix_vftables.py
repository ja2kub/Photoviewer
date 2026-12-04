import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
vft = set()
pat_v = re.compile(r'\b([A-Za-z_]\w*)::_vftable_\b')
pat_d = re.compile(r'\b([A-Za-z_]\w*)::(dtor_\w+|~[A-Za-z_]\w*)\b')
n = 0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    t = open(fn, encoding='utf-8', errors='replace').read()
    def rv(m):
        vft.add(m.group(1)); return 'GhidraVftable_' + m.group(1)
    t2 = pat_v.sub(rv, t)
    t2 = pat_d.sub('(void (*)(void))0', t2)
    if t2 != t:
        open(fn,'w',encoding='utf-8',newline='\n').write(t2); n += 1
print('files patched', n, 'vftables', len(vft))
# declare vftable globals in autoext.h (as variables via GhidraExtAny would break &); use explicit type
p = os.path.join(PORT, 'autoext.h')
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
decl = ['extern undefined **GhidraVftable_%s;' % v for v in sorted(vft)]
if decl:
    # insert before #endif
    idx = max(i for i,l in enumerate(lines) if l.strip() == '#endif')
    lines[idx:idx] = decl
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('declared', len(decl))
