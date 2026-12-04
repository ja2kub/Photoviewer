# dump all PhotoAcq syntax errors to logs/acq_errs.txt and print summary
import os, re, subprocess, glob, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PORT=os.path.join(ROOT,'photoAcq'); GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=sorted(glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True))
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-fmax-errors=0','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return [l for l in r.stderr.splitlines() if 'error:' in l]
with ThreadPoolExecutor(max_workers=12) as ex: out=list(ex.map(comp,files))
allerr=[l for ls in out for l in ls]
open(os.path.join(ROOT,'logs','acq_errs.txt'),'w',encoding='utf-8').write('\n'.join(allerr))
print('files=%d clean=%d errors=%d'%(len(files),sum(1 for o in out if not o),len(allerr)))
