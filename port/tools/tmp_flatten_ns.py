import os, glob, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
n = 0
for fn in glob.glob(os.path.join(PORT, 'src', '**', '*.cpp'), recursive=True) + [os.path.join(PORT, 'protos.h')]:
    t = open(fn, encoding='utf-8', errors='replace').read()
    t2 = re.sub(r'\bATL::\s*', 'ATL__', t)
    t2 = re.sub(r'\bSqm::\s*', 'Sqm__', t2)
    if t2 != t:
        open(fn, 'w', encoding='utf-8', newline='\n').write(t2); n += 1
print('patched', n)
