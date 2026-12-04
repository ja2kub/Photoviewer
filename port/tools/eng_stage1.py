
import os, re, csv, glob, shutil
ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT = os.path.join(ROOT,'port','imagingEngine')
SRC = os.path.join(ROOT,'decompiled','x86','ImagingEngine')
TR = os.path.join(ROOT,'build','transformed','ImagingEngine')
os.makedirs(PORT, exist_ok=True)
if not os.path.isdir(os.path.join(PORT,'src')):
    shutil.copytree(os.path.join(TR,'src'), os.path.join(PORT,'src'))
shutil.copy2(os.path.join(TR,'types.h'), os.path.join(PORT,'types.h'))
shutil.copy2(os.path.join(ROOT,'port','photoAcq','compat.h'), os.path.join(PORT,'compat.h'))

# empty scaffolding headers
for h, g in (('autotypes.h','PORT_AUTOTYPES_H'),('autoext.h','PORT_AUTOEXT_H'),('ext.h','PORT_EXT_H')):
    open(os.path.join(PORT,h),'w',encoding='utf-8',newline='\n').write('#ifndef %s\n#define %s\n#endif\n' % (g,g))

# fix includes
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    t=open(fn,encoding='utf-8',errors='replace').read()
    t2=t.replace('#include "../../types.h"','#include "../../compat.h"')
    if t2!=t: open(fn,'w',encoding='utf-8',newline='\n').write(t2); n+=1
print('includes fixed', n)

# flatten namespaces
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    t=open(fn,encoding='utf-8',errors='replace').read()
    t2=re.sub(r'\bATL::\s*','ATL__',t); t2=re.sub(r'\bSqm::\s*','Sqm__',t2)
    if t2!=t: open(fn,'w',encoding='utf-8',newline='\n').write(t2); n+=1
print('ns flattened', n)

# globals
def norm_type(t):
    t=t.strip()
    t=re.sub(r'\s*\*\s*(32|64)\b',' *',t)
    t=re.sub(r'^(class|struct|union|enum)\s+','',t)
    if chr(96) in t or '[' in t or '(' in t or '::' in t: return 'undefined4', None
    if t in ('pointer','pointer32'): return 'void *', None
    if t=='TerminatedCString': return 'char','string'
    m=re.match(r'^(.*?)\[(\d+)\]$',t)
    if m: return m.group(1).strip(), m.group(2)
    return t, None
gl=[]; defs=[]
with open(os.path.join(SRC,'globals.tsv'),encoding='utf-8',errors='replace') as f:
    for line in f:
        parts=line.rstrip('\n').split('\t')
        if len(parts)<3 or parts[0]=='address': continue
        name=parts[1]
        if not re.fullmatch(r'[A-Za-z_]\w*',name): continue
        typ,arr=norm_type(parts[2] or 'undefined4')
        if arr=='string': gl.append(f'extern char {name}[];'); defs.append(f'char {name}[1] = {{0}};')
        elif arr is not None: gl.append(f'extern {typ} {name}[{arr}];'); defs.append(f'{typ} {name}[{arr}];')
        else: gl.append(f'extern {typ} {name};'); defs.append(f'{typ} {name};')
open(os.path.join(PORT,'globals.h'),'w',encoding='utf-8',newline='\n').write('#ifndef PORT_GLOBALS_H\n#define PORT_GLOBALS_H\n'+'\n'.join(gl)+'\n#endif\n')
open(os.path.join(PORT,'globals.cpp'),'w',encoding='utf-8',newline='\n').write('#include "compat.h"\n'+'\n'.join(defs)+'\n')
print('globals',len(gl))

# protos from sources
protos=[]; seen=set()
def clean_sig(block):
    block=re.sub(r'/\*.*?\*/',' ',block,flags=re.S)
    block='\n'.join(l for l in block.splitlines() if not l.strip().startswith('//'))
    return re.sub(r'\s+',' ',block).strip()
for dp,_,fns in os.walk(os.path.join(PORT,'src')):
    for fn in sorted(fns):
        if not fn.endswith('.cpp'): continue
        txt=open(os.path.join(dp,fn),encoding='utf-8',errors='replace').read()
        parts=re.split(r'// =+\r?\n// .+?\r?\n// Address: \w+[^\r\n]*\r?\n// =+\r?\n',txt)
        for part in parts[1:]:
            idx=part.find('{')
            if idx<0: continue
            sig=clean_sig(part[:idx])
            sig=re.sub(r'_func_\d+','void *',sig)
            m=re.search(r'([A-Za-z_][\w:<>~, ]*?)\s*\((.*)\)\s*$',sig)
            if not m: continue
            name=m.group(1).strip()
            name=re.sub(r'^.*\s+','',name) if ' ' in name and 'operator' not in name else name
            if not re.fullmatch(r'[A-Za-z_]\w*',name): continue
            if chr(96) in sig or chr(39) in sig: continue
            key=re.sub(r'\s+',' ',sig)
            if key in seen: continue
            seen.add(key); protos.append(sig+';')
open(os.path.join(PORT,'protos.h'),'w',encoding='utf-8',newline='\n').write('#ifndef PORT_PROTOS_H\n#define PORT_PROTOS_H\n'+'\n'.join(protos)+'\n#endif\n')
print('protos',len(protos))
print('files',len(glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)))
