
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
names=set()
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read()
    names|=set(re.findall(r'\b([A-Za-z_]\w*_dup)\b', s))
print('dup names', len(names))
defined=set()
for fn in files:
    for l in open(fn,encoding='utf-8',errors='replace'):
        m=re.match(r'^\s*(?:[A-Za-z_][\w \*]*\s+)?(?:__thiscall\s+)?([A-Za-z_]\w*_dup)\s*\(', l)
        if m: defined.add(m.group(1))
print('defined dups', len(defined))
undef=names-defined
print('undefined dups', len(undef), sorted(undef)[:5])
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    for nm in sorted(undef, key=len, reverse=True):
        s=re.sub(r'\b'+re.escape(nm)+r'\b', nm[:-4], s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('files reverted', n)
