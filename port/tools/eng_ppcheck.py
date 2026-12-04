
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
bad=0
for fn in files:
    stack=[]
    for i,l in enumerate(open(fn,encoding='utf-8',errors='replace'),1):
        s=l.strip()
        if re.match(r'#if', s): stack.append(i)
        elif s.startswith('#endif'):
            if stack: stack.pop()
            else:
                print('stray #endif', os.path.basename(fn), i); bad+=1
    if stack:
        print('unclosed #if', os.path.basename(fn), stack[:5]); bad+=1
print('bad files', bad)
