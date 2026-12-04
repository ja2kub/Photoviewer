import glob, subprocess, re, collections, os
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
msgs = collections.Counter(); samples = {}
errors = []
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    for line in r.stderr.splitlines():
        if 'error:' not in line: continue
        errors.append(line)
        m = re.sub(r"'[^']*'", "'X'", line.split('error: ',1)[1])
        m = re.sub(r'\b\d+\b','N',m)
        msgs[m] += 1
        samples.setdefault(m, line)
print('total', len(errors))
for m,c in msgs.most_common(18):
    print(c, '|', m[:120])
    print('    e.g.', samples[m][:200])
