
import os, re, csv, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
SRC=os.path.join(ROOT,'decompiled','x86','PhotoAcq')
# function flat names from TSV
funcset=set()
def sanitize(n):
    s=re.sub(r'[^A-Za-z0-9_]','_',n); s=re.sub(r'_+','_',s).strip('_')
    return s
with open(os.path.join(SRC,'functions.tsv'),encoding='utf-8',errors='replace') as f:
    for r in csv.DictReader(f,delimiter='\t'):
        nm=r['name'].strip('\x60'); ns=r['namespace']
        funcset.add(nm)
        if ns and not ns.startswith('_'): funcset.add(sanitize(ns+'__'+nm))
        funcset.add(sanitize(nm))
# drop autoext vars that are functions
ae=os.path.join(PORT,'autoext.h'); lines=open(ae,encoding='utf-8',errors='replace').read().splitlines()
out=[]; drop=0
for l in lines:
    m=re.match(r'extern GhidraExtAny (\w+);',l)
    if m and m.group(1) in funcset: drop+=1; continue
    out.append(l)
open(ae,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('autoext func-vars dropped',drop)
# fix duplicate scalars in structs and Brush vftable
p=os.path.join(PORT,'types.h'); t=open(p,encoding='utf-8',errors='replace').read()
def fix_struct(sname, txt):
    m=re.search(r'^(struct\s+%s\s*\{)(.*?)(^\};)'%re.escape(sname), txt, re.M|re.S)
    if not m: return txt
    body=m.group(2)
    names=re.findall(r'\b(?:undefined\d?|int|uint|long|ulong|char|short|ushort|void\s*\*)\s+(\w+)\s*[;\[]', body)
    dups=[n for n in set(names) if names.count(n)>1 or (re.search(r'\b%s\s*\['%re.escape(n), body) and re.search(r'\b%s\s*;'%re.escape(n), body))]
    for n in dups:
        body=re.sub(r'\n\s*undefined8 %s;'%re.escape(n), '', body)
    body=body.replace('undefined8 field_0x4;','undefined8 field_0x4;\n    undefined8 vftable;') if sname=='Brush' else body
    if body!=m.group(2):
        return txt[:m.start(2)]+body+txt[m.end(2):]
    return txt
for s in ('AssociatedAppInfo','Brush'):
    t=fix_struct(s,t)
# generic: remove 'undefined8 X;};' where X otherwise exists
t=re.sub(r'undefined8 (\w+);\};', lambda m: '};' if re.search(r'\b%s\s*\['%re.escape(m.group(1)), t) else m.group(0), t)
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('structs fixed')
