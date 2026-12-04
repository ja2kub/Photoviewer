import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=s.replace('(undefined***)&','(GhidraAnyPtr)&').replace('(undefined **)&','(GhidraAnyPtr)&').replace('(undefined**)&','(GhidraAnyPtr)&')
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('files',n)