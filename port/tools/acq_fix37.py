import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = s.replace('<unnamed_type_m_ReplacementList>', 'unnamed_type_m_ReplacementList')
    s = re.sub(r'&\w+::\s*\n\s*// vftable decl dropped', '&_vftable_', s)
    s = re.sub(r'=\s*&\w+::\s*\n\s*// vftable decl dropped', '= &_vftable_', s)
    s = re.sub(r'&\w+::\s*\n\s*$', '&_vftable_;', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('files', n)
