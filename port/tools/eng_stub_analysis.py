
import os, re, glob, subprocess, collections, csv
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
CXX=r'C:\msys64\ucrt64\bin\c++filt.exe'
st=open(os.path.join(PORT,'stubs.cpp'),encoding='utf-8',errors='replace').read()
bounds=re.findall(r'asm\("([^"]+)"\)', st)
print('stub symbols', len(bounds))
names=[]
for n in bounds:
    if n.startswith('_Z'):
        n=subprocess.run([CXX,n],capture_output=True,text=True).stdout.strip()
    names.append(n)
bases=[re.split(r'\(', n)[0] for n in names]
cnt=collections.Counter()
tsv=set()
p=os.path.join(ROOT,'decompiled','x86','ImagingEngine','functions.tsv')
with open(p,encoding='utf-8',errors='replace') as f:
    for row in csv.DictReader(f,delimiter='\t'):
        nm=row['name'].strip().strip('`')
        tsv.add(nm); tsv.add(nm.split('::')[-1])
src=set()
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True):
    for l in open(fn,encoding='utf-8',errors='replace'):
        m=re.match(r'^([A-Za-z_]\w*)\s*\(', l)
        if m: src.add(m.group(1))
for b in bases:
    short=b.split('__')[-1]
    if b in src: cnt['in_src_defined']+=1
    elif b in tsv or short in tsv: cnt['in_decompiled_tsv']+=1
    else: cnt['unclassified']+=1
print(cnt)
print('--- sample')
for b,c in list(zip(bases,[0]*len(bases)))[:12]: print('  ', b[:110])
