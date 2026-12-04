
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
PV=os.path.join(ROOT,'port','photoViewer','types.h')
pv=open(PV,encoding='utf-8',errors='replace').read()
acq=open(os.path.join(PORT,'types.h'),encoding='utf-8',errors='replace').read()
# split acq into top-level declaration chunks
pat=re.compile(r'^(?:typedef\s+[^;]*?;|(?:struct|union|enum)\s+[A-Za-z_]\w*\s*\{.*?^\};)', re.M|re.S)
chunks=[]
pos=0
for m in pat.finditer(acq):
    if m.start()>pos:
        # keep any leading lines as prefix text (includes, macros)
        chunks.append(('raw', acq[pos:m.start()]))
    chunks.append(('decl', m.group(0)))
    pos=m.end()
if pos<len(acq): chunks.append(('raw', acq[pos:]))
print('chunks',len(chunks))
def names_of(txt):
    ns=re.findall(r'^\s*(?:struct|union|enum)\s+([A-Za-z_]\w*)', txt, re.M)
    if ns: return ns
    m=re.search(r'typedef\s+.*?([A-Za-z_]\w*)\s*;', txt, re.S)
    return [m.group(1)] if m else []
added=[]; skipped=0
for kind,txt in chunks:
    if kind=='raw':
        continue
    ns=names_of(txt)
    if not ns:
        added.append(txt); continue
    if all(re.search(r'\b%s\b' % re.escape(n), pv) for n in ns):
        skipped+=1; continue
    added.append(txt)
print('added decls',len(added),'skipped',skipped)
merged = pv.rstrip('\n') + '\n\n/* ---- merged from PhotoAcq types ---- */\n' + '\n'.join(added) + '\n'
open(os.path.join(PORT,'types.h'),'w',encoding='utf-8',newline='\n').write(merged)
print('merged size',len(merged))
