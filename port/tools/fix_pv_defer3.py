import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=re.sub(r'\bDeferWindowPos\s*\*', 'GhidraDeferWindowPos *', s)
    s=re.sub(r'\(\s*DeferWindowPos\s*\)', '(GhidraDeferWindowPos)', s)
    s=re.sub(r'[A-Za-z_][\w:]*::operator\s*[^\s<(]+\s*<[^>]*>', 'GhidraTemplateOp', s)
    s=re.sub(r'[A-Za-z_][\w:]*::operator\s*[^\s<(]+\s*\(', 'GhidraTemplateOp(', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('files',n)