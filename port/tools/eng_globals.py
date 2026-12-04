
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
TSV=os.path.join(ROOT,'decompiled','x86','ImagingEngine','globals.tsv')
rows=[]
for line in open(TSV,encoding='utf-8',errors='replace'):
    parts=line.rstrip('\n').split('\t')
    if len(parts)<3 or parts[0]=='address': continue
    rows.append(parts)
wy=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read()
wc=open(os.path.join(PORT,'globals.cpp'),encoding='utf-8',errors='replace').read()
ae=open(os.path.join(PORT,'autoext.h'),encoding='utf-8',errors='replace').read().splitlines()
declared=set(re.findall(r'\b([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*;', wy))
declared|=set(re.findall(r'\b([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*;', wc))
autovars=set(m.group(1) for m in re.finditer(r'extern GhidraExtAny (\w+);', '\n'.join(ae)))
addh=[]; addc=[]; removed=set(); skipped=0
for parts in rows:
    name=parts[1].strip(); typ=(parts[2] or '').strip()
    if not name: continue
    if '::' in name:
        n='__'.join([p.strip() for p in name.split('::') if p.strip()])
    elif re.fullmatch(r'[A-Za-z_]\w*', name):
        n=name
    else:
        continue
    if not re.fullmatch(r'[A-Za-z_]\w*', n): continue
    if '[' in typ or '(' in typ or chr(96) in typ or '<' in typ: skipped+=1; continue
    typ=re.sub(r'^(struct|class|union|enum)\s+','',typ).strip()
    if not typ: typ='undefined4'
    if not re.fullmatch(r'[A-Za-z_]\w*(\s*\*+)?', typ): skipped+=1; continue
    if n in declared: continue
    declared.add(n)
    addh.append('extern %s %s;' % (typ, n))
    addc.append('%s %s;' % (typ, n))
    removed.add(n)
print('globals added', len(addh), 'skipped', skipped)
wy=wy.rstrip('\n')+'\n/* ---- static members from globals.tsv ---- */\n'+'\n'.join(addh)+'\n'
wc=wc.rstrip('\n')+'\n'+'\n'.join(addc)+'\n'
open(os.path.join(PORT,'globals.h'),'w',encoding='utf-8',newline='\n').write(wy)
open(os.path.join(PORT,'globals.cpp'),'w',encoding='utf-8',newline='\n').write(wc)
kept=[l for l in ae if not (re.match(r'\s*extern GhidraExtAny (\w+);', l) and re.match(r'\s*extern GhidraExtAny (\w+);', l).group(1) in removed)]
open(os.path.join(PORT,'autoext.h'),'w',encoding='utf-8',newline='\n').write('\n'.join(kept)+'\n')
print('autoext vars removed', len(ae)-len(kept))
# _func_* must be types, not variables
at=os.path.join(PORT,'autotypes.h')
a=open(at,encoding='utf-8',errors='replace').read().splitlines()
funcs=set(m.group(1) for m in re.finditer(r'extern GhidraExtAny (_func_\w+);','\n'.join(kept)))
kept=[l for l in kept if not (re.match(r'\s*extern GhidraExtAny (_func_\w+);', l))]
idx=max((i for i,l in enumerate(a) if l.strip()=='#endif'), default=len(a)-1)
have=set(re.findall(r'(_func_\w+)', '\n'.join(a)))
addt=[n for n in sorted(funcs) if n not in have]
for n in addt:
    a.insert(idx, 'typedef void (*%s)(...);' % n); idx+=1
open(at,'w',encoding='utf-8',newline='\n').write('\n'.join(a)+'\n')
open(os.path.join(PORT,'autoext.h'),'w',encoding='utf-8',newline='\n').write('\n'.join(kept)+'\n')
print('_func typedefs added', len(addt))
