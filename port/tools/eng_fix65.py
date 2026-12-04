
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
def strip_code(s):
    s=re.sub(r'"(?:[^"\\]|\\.)*"','""',s)
    s=re.sub(r"'(?:[^'\\]|\\.)*'","''",s)
    s=re.sub(r'/\*.*?\*/', lambda m: chr(10)*m.group(0).count(chr(10)), s, flags=re.S)
    s=re.sub(r'//[^\n]*','',s)
    return s
# 1) preprocessor balance per file
n=0
for fn in files:
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    out=[]; stack=[]; ch=False
    for l in ls:
        s=l.strip()
        if re.match(r'#if', s): stack.append(len(out)); out.append(l); continue
        if s.startswith('#endif'):
            if stack: stack.pop(); out.append(l)
            else: ch=True
            continue
        out.append(l)
    for k in range(len(stack)-1, -1, -1): out.append('#endif'); ch=True
    if ch: open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n'); n+=1
print('pp fixed files', n)
# 2) brace balance at EOF
n=0
for fn in files:
    raw=open(fn,encoding='utf-8',errors='replace').read()
    c=strip_code(raw)
    bal=c.count('{')-c.count('}')
    if bal>0:
        open(fn,'w',encoding='utf-8',newline='\n').write(raw.rstrip('\n')+'\n'+'}\n'*bal); n+=1
    elif bal<0:
        print('negative braces', os.path.basename(fn), bal)
print('brace fixed files', n)
# 3) globals.cpp dedupe
p=os.path.join(PORT,'globals.cpp')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
seen=set(); out=[]; dup=0
for l in ls:
    m=re.match(r'^\s*(?:\w+\s+)+(\w+)\s*(?:\[[^\]]*\])?\s*(?:=.*)?;\s*$', l)
    if m and m.group(1) in seen: dup+=1; continue
    if m: seen.add(m.group(1))
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('globals dup removed', dup)
