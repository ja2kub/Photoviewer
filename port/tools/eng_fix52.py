
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
n=0; a=0; b=0; c2=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k1=re.subn(r'([A-Za-z_][A-Za-z0-9_]*)[ \t]*\n[ \t]*(__operator_\w+)[ \t]*\(', r'\1\2(', s)
    s,k2=re.subn(r'\([ \t]*\n?[ \t]*([A-Za-z_][A-Za-z0-9_]*)[ \t]*\n[ \t]*\*\)', r'(\1 *)', s)
    s,k3=re.subn(r'([A-Za-z_][A-Za-z0-9_]*)[ \t]*\n[ \t]*\*\>[ \t]*&', r'\1 *)&', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; a+=k1; b+=k2; c2+=k3
print('joins operator/method', a, 'casts', b, c2, 'files', n)
