import os, re, glob
ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT = os.path.join(ROOT,'port','photoAcq')
TR = os.path.join(ROOT,'build','transformed','PhotoAcq','src')
pat = re.compile(r'([A-Za-z_]\w*)\s*\(\s*self\s*,\s*param_1\s*\)\s*;')
cur = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
fixed_files = 0; restored = 0; problems = []
for fn in cur:
    rel = os.path.relpath(fn, os.path.join(PORT,'src'))
    trf = os.path.join(TR, rel)
    s = open(fn,encoding='utf-8',errors='replace').read()
    if 'memcpy(self, param_1, sizeof(*self));' not in s: continue
    if not os.path.exists(trf):
        problems.append(('missing', rel)); continue
    orig = open(trf,encoding='utf-8',errors='replace').read()
    callees = [m.group(1) for m in pat.finditer(orig)]
    lines = s.splitlines()
    idx = 0
    for i, l in enumerate(lines):
        if 'memcpy(self, param_1, sizeof(*self));' not in l: continue
        if idx >= len(callees):
            problems.append(('count', rel)); break
        lines[i] = l.replace('memcpy(self, param_1, sizeof(*self));', callees[idx] + '(self, param_1);')
        idx += 1; restored += 1
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
    fixed_files += 1
print('files', fixed_files, 'restored', restored, 'problems', problems[:5])
