
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=s.replace('operator_delete_dup(','operator_delete__(')
    s=re.sub(r'\bGhidraSub_dup\b','GhidraSub',s)
    s=re.sub(r'\boperator_delete__dup\b','operator_delete__',s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('reverted helper renames', n)
