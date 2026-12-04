"""Podmienia wybrane pliki z decompiled/x64/<mod>/src do portu (przed pipeline)."""
import os, shutil, sys

mod = os.path.abspath(sys.argv[1])
root = r'C:\Users\User\Documents\windowsphotoviewerdecompile\decompiled\x64'
name = os.path.basename(os.path.normpath(mod)).replace('_rebuild', '')
dec = os.path.join(root, name, 'src')
dst = os.path.join(mod, 'src')
rels = sys.argv[2:]
n = 0
for rel in rels:
    src = os.path.join(dec, rel)
    out = os.path.join(dst, rel)
    if not os.path.exists(src):
        print('brak:', rel)
        continue
    os.makedirs(os.path.dirname(out), exist_ok=True)
    shutil.copy2(src, out)
    n += 1
print('podmieniono plikow:', n)
