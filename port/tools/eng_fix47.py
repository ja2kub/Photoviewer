
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
BQ=chr(34)
TYPEONLY=re.compile(r'^\s*(?:void|int|long|short|char|bool|unsigned|__thiscall|__cdecl|undefined\d?|uint|byte|float|double)(?:\s+(?:__thiscall|__cdecl|__stdcall|long|int|char|short|unsigned|\*))*\s*$')
n=0; moved=0
for fn in files:
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    out=[]; i=0; ch=False
    while i < len(ls):
        if ls[i].strip()=='#if 0':
            j=len(out)-1
            while j>=0 and not out[j].strip(): j-=1
            if j>=0 and TYPEONLY.match(out[j]) and out[j].strip()!='}' and not out[j].rstrip().endswith((';','{','}')):
                line=out.pop(j); moved+=1; ch=True
                out.append('#if 0'); out.append(line); i+=1; continue
        out.append(ls[i]); i+=1
    trimmed=False
    while out and (not out[-1].strip() or TYPEONLY.match(out[-1])):
        if out[-1].strip(): n+=1; trimmed=True
        out.pop()
    if ch or trimmed: open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('if0 moved up', moved, 'trailing orphans removed', n)
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read()
    s2=re.sub(BQ+r'(?:[^'+BQ+r'\\]|\\.)*'+BQ, BQ+BQ, s)
    s2=re.sub(r"'(?:[^'\\]|\\.)*'", "''", s2)
    s2=re.sub(r'/\*.*?\*/','',s2,flags=re.S); s2=re.sub(r'//[^\n]*','',s2)
    bal=s2.count('{')-s2.count('}')
    if bal>0:
        open(fn,'w',encoding='utf-8',newline='\n').write(s.rstrip('\n')+'\n'+'}\n'*bal)
        print('closed braces', os.path.basename(fn), bal)
    elif bal<0:
        print('NEGATIVE', os.path.basename(fn), bal)
