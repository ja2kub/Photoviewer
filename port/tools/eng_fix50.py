
import os, re, glob, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
# drop autoext/globals decls whose names are pseudo types
pat_type=re.compile(r'^(undefined\d?|unk\w+|uint\d+|unkuint\d+|byte|word|dword|qword)$')
for h,pat in (('autoext.h', r'(?m)^(?:extern )?GhidraExtAny (\w+)(?:\(\.\.\.\);|;)'), ('globals.h', r'(?m)^extern (?:void \*|GhidraExtAny) (\w+);'), ('globals.cpp', r'(?m)^(?:void \*|GhidraExtAny) (\w+);')):
    p=os.path.join(PORT,h)
    tt=open(p,encoding='utf-8',errors='replace').read()
    tt2=re.sub(pat, lambda m: '' if pat_type.match(m.group(1)) else m.group(0), tt)
    if tt2!=tt: open(p,'w',encoding='utf-8',newline='\n').write(tt2); print('cleaned', h)
# cast void* globals used as functions
gh=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read()
voidptrs=set(re.findall(r'(?m)^extern void \*(\w+);', gh))
callnames=set()
for l in t.splitlines():
    m=re.search(r"'([A-Za-z_]\w*)' cannot be used as a function", l)
    if m: callnames.add(m.group(1))
targets=sorted(callnames & voidptrs)
print('void* called', len(targets), targets[:5])
cnt=0
if targets:
    pat=re.compile(r'\b(' + '|'.join(map(re.escape,targets)) + r')\s*\(')
    for fn in files:
        s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
        s,k=pat.subn(lambda m:'((code)%s)('%m.group(1), s)
        if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); cnt+=k
print('calls cast', cnt)
