
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
BASE=os.path.join(ROOT,'port','photoAcq','types.h')
pv=open(BASE,encoding='utf-8',errors='replace').read()
ie=open(os.path.join(PORT,'types.h'),encoding='utf-8',errors='replace').read()
pat=re.compile(r'^(?:typedef\s+[^;]*?;|(?:struct|union|enum)\s+[A-Za-z_]\w*\s*\{.*?^\};)', re.M|re.S)
chunks=[]
pos=0
for m in pat.finditer(ie):
    chunks.append(('decl', m.group(0)))
    pos=m.end()
    
def names_of(txt):
    ns=re.findall(r'^\s*(?:struct|union|enum)\s+([A-Za-z_]\w*)', txt, re.M)
    if ns: return ns
    m=re.search(r'typedef\s+.*?([A-Za-z_]\w*)\s*;', txt, re.S)
    return [m.group(1)] if m else []
added=[]; skipped=0
for kind,txt in chunks:
    ns=names_of(txt)
    if not ns:
        added.append(txt); continue
    if all(re.search(r'\b%s\b' % re.escape(n), pv) for n in ns):
        skipped+=1; continue
    added.append(txt)
print('chunks',len(chunks),'added',len(added),'skipped',skipped)
merged = pv.rstrip('\n') + '\n\n/* ---- merged from ImagingEngine types ---- */\n' + '\n'.join(added) + '\n'
open(os.path.join(PORT,'types.h'),'w',encoding='utf-8',newline='\n').write(merged)
print('merged size',len(merged))
