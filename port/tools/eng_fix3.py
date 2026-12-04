
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
# 1) backticks -> GhidraQ_*  (+ strip Ghidra labels)
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
files+= [os.path.join(PORT,h) for h in ('types.h','globals.h','globals.cpp','protos.h','autoext.h','autotypes.h')]
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    while chr(96) in s:
        i=s.index(chr(96))
        j=s.find(chr(39), i+1)
        if j<0: break
        inner=s[i+1:j]
        flat='GhidraQ_'+re.sub(r'[^A-Za-z0-9_]','_',inner).strip('_')
        s=s[:i]+flat+s[j+1:]
    s=re.sub(r'::__l2\d*::', '_', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('backtick files', n)
# 2) ._N_M_ -> GhidraSub
pat=re.compile(r'([A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*)*)\._(\d+)_(\d+)_')
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True):
    t=open(fn,encoding='utf-8',errors='replace').read()
    t2,k=pat.subn(lambda m:'GhidraSub(&(%s), %s, %s)'%(m.group(1),m.group(2),m.group(3)), t)
    if k:
        open(fn,'w',encoding='utf-8',newline='\n').write(t2); n+=k
print('fields rewritten', n)
