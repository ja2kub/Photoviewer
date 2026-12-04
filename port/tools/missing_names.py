import glob, subprocess, re, collections, os
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
types = collections.Counter(); funcs = collections.Counter()
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    for line in r.stderr.splitlines():
        if 'error:' not in line: continue
        m = re.search(r"'([A-Za-z_]\w*)' does not name a type", line)
        if m: types[m.group(1)] += 1
        m = re.search(r"'([A-Za-z_]\w*)' has not been declared", line)
        if m: types[m.group(1)] += 1
        m = re.search(r"'([A-Za-z_]\w*)' was not declared in this scope", line)
        if m: funcs[m.group(1)] += 1
print('TOP MISSING TYPES')
for n,c in types.most_common(40): print(c,n)
print('TOP MISSING NAMES')
for n,c in funcs.most_common(40): print(c,n)