
import os, re, glob, subprocess
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
BUILD=os.path.join(ROOT,'port','build_eng')
NM=r'C:\msys64\ucrt64\bin\nm.exe'
CXX=r'C:\msys64\ucrt64\bin\c++filt.exe'
objs=glob.glob(os.path.join(BUILD,'obj','*.o'))
funcs=set()
for o in objs:
    r=subprocess.run([NM,'-g','--defined-only',o],capture_output=True,text=True,errors='ignore')
    for line in r.stdout.splitlines():
        t=line.split()
        if len(t)<3 or t[1] not in 'TtWw': continue
        funcs.add(t[2])
print('defined text symbols (objects)', len(funcs))
st=open(os.path.join(ROOT,'port','imagingEngine','stubs.cpp'),encoding='utf-8',errors='replace').read()
print('function stubs', st.count('asm('))
dt=open(os.path.join(ROOT,'port','imagingEngine','data_stubs.cpp'),encoding='utf-8',errors='replace').read()
print('data stubs', dt.count('asm('))
tr=open(os.path.join(ROOT,'port','imagingEngine','api_tramp.S'),encoding='utf-8',errors='replace').read()
print('trampolines', tr.count('.globl'))
