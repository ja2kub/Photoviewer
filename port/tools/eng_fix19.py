import re, glob, os, collections
PORT=r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingEngine'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
print('files',len(files))
tot=0; changed=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s2=re.sub(r'([A-Za-z_]\w*)::_vftable_\b', '_vftable_', s)
    if s2!=s:
        open(fn,'w',encoding='utf-8',newline='\n').write(s2); changed+=1
        tot += len(re.findall(r'([A-Za-z_]\w*)::_vftable_\b', s))
print('changed',changed,'repl',tot)
left=[fn for fn in files if '::_vftable_' in open(fn,encoding='utf-8',errors='replace').read()]
print('files left', len(left))
for fn in left[:5]: print(os.path.basename(fn))