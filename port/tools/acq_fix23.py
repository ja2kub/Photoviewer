import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    def rep(m):
        return m.group(1) + '(int)sizeof(' + m.group(2) + ')' + m.group(3)
    s = re.sub(r'(_eh_vector_(?:con|de)structor_iterator_\s*\([^;]*?,\s*[^,;]+,\s*[^,;]+,\s*)([A-Za-z_]\w*)(\s*,)', lambda m: m.group(1)+'(int)sizeof('+m.group(2)+')'+m.group(3), s, flags=re.S)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('eh vector files', n)
