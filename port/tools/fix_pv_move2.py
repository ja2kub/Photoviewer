import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
lines = open(tp, encoding='utf-8', errors='replace').read().splitlines()
def take_line(pat):
    for i,l in enumerate(lines):
        if re.search(pat, l):
            x = lines.pop(i); return x
    return None
def insert_before_first_use(text, block_lines):
    for k,l in enumerate(lines):
        if l.strip().startswith('//') or l.strip().startswith('typedef'): continue
        if re.search(r'\b' + re.escape(text) + r'\b', l):
            lines[k:k] = block_lines; return True
    return False
# remove our early OLECHAR/LPOLESTR
lines = [l for l in lines if l.strip() not in ('typedef wchar_t OLECHAR;','typedef OLECHAR *LPOLESTR;')]
# move OLECHAR/LPOLESTR typedefs before first LPOLESTR use
a = take_line(r'^typedef WCHAR OLECHAR;')
b = take_line(r'^typedef OLECHAR \*LPOLESTR;')
if a and b: insert_before_first_use('LPOLESTR', [a,b])
elif a: insert_before_first_use('OLECHAR', [a])
# move DESCKIND typedef before use
d = take_line(r'^typedef enum tagDESCKIND DESCKIND;')
if d: insert_before_first_use('DESCKIND', [d])
# move union tagCY block before first CY use
def find_block(tag):
    for i,l in enumerate(lines):
        if re.match(r'^\s*(?:typedef\s+)?(?:struct|union|enum)\s+' + re.escape(tag) + r'\s*\{', l):
            depth=0; j=i
            while j < len(lines):
                depth += lines[j].count('{') - lines[j].count('}')
                j += 1
                if depth <= 0: break
            return i,j
    return None
bb = find_block('tagCY')
if bb:
    i,j = bb; block = lines[i:j]; del lines[i:j]
    insert_before_first_use('CY', block)
open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
# remove _POINTL body from compat if types.h has it
t = open(tp, encoding='utf-8').read()
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'struct _POINTL {' in t and 'struct _POINTL {' in c:
    c = re.sub(r'struct _POINTL \{[^}]*\};\n?', '', c)
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('done')