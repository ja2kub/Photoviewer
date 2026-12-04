import os, re, glob, collections
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = sorted(glob.glob(os.path.join(PORT,'src','_lib','*.cpp')))
occ = collections.defaultdict(list)
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read()
    for m in re.finditer(r'^([A-Za-z_][\w \*]*?)([A-Za-z_]\w*)[ \t]*\(', s, re.M):
        occ[m.group(2)].append((fn, m.start(2)))
dups = {k: v for k, v in occ.items() if len(v) > 1}
print('duplicate definition names', len(dups))
renamed = 0
for nm, lst in sorted(dups.items()):
    for i, (fn, pos) in enumerate(lst[1:], start=2):
        s = open(fn,encoding='utf-8',errors='replace').read()
        s = s[:pos] + nm + '_v%d' % i + s[pos+len(nm):]
        open(fn,'w',encoding='utf-8',newline='\n').write(s)
        renamed += 1
print('renamed', renamed)
for nm in sorted(dups)[:12]: print(' ', nm, len(dups[nm]))
