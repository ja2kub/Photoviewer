
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
bad=[]
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read()
    s2=re.sub(r'"(?:[^"\\]|\\.)*"','""',s)
    s2=re.sub(r"'(?:[^'\\]|\\.)*'","''",s2)
    s2=re.sub(r'/\*.*?\*/','',s2,flags=re.S)
    s2=re.sub(r'//[^\n]*','',s2)
    bal=s2.count('{')-s2.count('}')
    pre=len(re.findall(r'(?m)^\s*#if', s2))-len(re.findall(r'(?m)^\s*#endif', s2))
    if bal or pre: bad.append((fn,bal,pre))
print('unbalanced files', len(bad))
for fn,bal,pre in bad[:12]: print(os.path.basename(fn), 'braces', bal, 'preproc', pre)
