
import re, os, subprocess, csv, collections
BIN = r'C:\msys64\ucrt64\bin'
ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT = os.path.join(ROOT,'port','photoViewer')
st = open(os.path.join(PORT,'stubs.cpp'), encoding='utf-8', errors='replace').read()
raw = re.findall(r'asm\("([^"]+)"\)', st)
def dem(n):
    if n.startswith('_Z'):
        return subprocess.run([os.path.join(BIN,'c++filt.exe'),n],capture_output=True,text=True).stdout.strip()
    return n
names = sorted(set(dem(n) for n in raw))
print('remaining stub funcs', len(raw), 'unique', len(names))
# functions.tsv indexes per module
mods = ('PhotoViewer','PhotoBase','ImagingDevices','PhotoAcq','ImagingEngine')
idx={}
for m in mods:
    p=os.path.join(ROOT,'decompiled','x86',m,'functions.tsv')
    if not os.path.exists(p): continue
    s=set()
    with open(p,encoding='utf-8',errors='replace') as f:
        for r in csv.DictReader(f,delimiter='\t'):
            nm=r['name'].strip('\x60')
            s.add(nm); s.add(nm.split('::')[-1])
    idx[m]=s
cat=collections.Counter(); ex=collections.defaultdict(list)
for d in names:
    b=d.split('(')[0].strip()
    hit=[m for m in idx if b in idx[m] or b.split('::')[-1] in idx[m]]
    if not hit: k='not_found'
    elif 'PhotoViewer' in hit: k='photoviewer'
    else: k='other_module:'+','.join(hit)
    cat[k]+=1
    if len(ex[k])<8: ex[k].append(b)
print(cat)
for k,v in ex.items():
    print('---',k); [print('   ',x) for x in v]
