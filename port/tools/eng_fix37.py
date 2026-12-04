
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=s.replace('<unnamed_type_m_ReplacementList>', 'unnamed_type_m_ReplacementList')
    s=re.sub(r'&\w+::[ \t]*\n[ \t]*// vftable decl dropped', '&_vftable_', s)
    s=re.sub(r'=\s*&\w+::[ \t]*\n[ \t]*// vftable decl dropped', '= &_vftable_', s)
    s=re.sub(r'&\w+::[ \t]*\n[ \t]*$', '&_vftable_;', s)
    s=re.sub(r'&\w+::[ \t]*(?=\n)', '&_vftable_', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('vftable fragment files', n)
# join Class::<newline>name[ / name-> / name. as well
n=0; tot=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s2,k=re.subn(r'([A-Za-z_]\w*)::[ \t]*\n[ \t]*([A-Za-z_]\w*)(?=[ \t]*[\[(.>])', r'\1__\2', s)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(s2); n+=1; tot+=k
print('label joins', tot, 'files', n)
