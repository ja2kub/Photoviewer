import os, re, subprocess, glob, sys, collections
from concurrent.futures import ThreadPoolExecutor
PORT = sys.argv[1]
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn], capture_output=True, text=True, errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
msgs = collections.Counter(); samples={}
total=0; clean=0
for ls in out:
    n=0
    for l in ls:
        if 'error:' not in l: continue
        n+=1; total+=1
        m = re.sub(r"'[^']*'","'X'", l.split('error: ',1)[1]); m = re.sub(r'\b\d+\b','N',m)
        msgs[m]+=1; samples.setdefault(m,l)
    if n==0: clean+=1
print('files=%d clean=%d errors=%d' % (len(files), clean, total))
for m,c in msgs.most_common(12):
    print(c, '|', m[:110])
    print('   e.g.', samples[m][:200])