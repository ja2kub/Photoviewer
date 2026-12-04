import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# 1) remove libc protos
p = os.path.join(PORT,'protos.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
libc = set('memset memcpy memmove memcmp strlen strcpy strncpy strcat strcmp strncmp malloc calloc realloc free abort exit atexit qsort bsearch printf sprintf swprintf wprintf'.split())
out=[]
for l in ls:
    m = re.search(r'\b([A-Za-z_]\w*)\s*\(', l)
    if m and m.group(1) in libc: continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# 2) fix unterminated guards
for f in ('autotypes.h','autoext.h','ext.h'):
    path=os.path.join(PORT,f)
    if not os.path.exists(path): continue
    t=open(path, encoding='utf-8', errors='replace').read()
    if t.count('#ifndef') > t.count('#endif'):
        t = t.rstrip('\n') + '\n#endif\n'
        open(path,'w',encoding='utf-8',newline='\n').write(t)
# 3) move localerefcount block before use
tp = os.path.join(PORT,'types.h')
lines = open(tp, encoding='utf-8', errors='replace').read().splitlines()
for i,l in enumerate(lines):
    if re.match(r'^\s*(?:typedef\s+)?struct\s+localerefcount\s*\{', l):
        depth=0; j=i
        while j < len(lines):
            depth += lines[j].count('{') - lines[j].count('}')
            j += 1
            if depth <= 0: break
        block = lines[i:j]; del lines[i:j]
        for k,l2 in enumerate(lines):
            if re.search(r'\blocrefcount\b', l2) and not l2.strip().startswith('typedef'):
                lines[k:k] = block; break
        open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
        break
print('done')