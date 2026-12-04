
import os
p = r'C:\Users\User\Documents\windowsphotoviewerdecompile\build\tools\transform.py'
s = open(p, encoding='utf-8').read()
if 'dtor_' not in s:
    s = s.replace("        txt = repl_types(txt)\n        txt = re.sub(r'\\bthis\\b', 'self', txt)",
"""        txt = repl_types(txt)
        txt = re.sub(r'\\bthis\\b', 'self', txt)
        txt = re.sub(r'::~([A-Za-z_]\\w*)', r'::dtor_\\1', txt)
        txt = re.sub(r'(?<![\\w:])~([A-Za-z_]\\w*)\\s*\\(', r'dtor_\\1(', txt)""")
    open(p, 'w', encoding='utf-8').write(s)
    print('transform patched')
else:
    print('already')
# fix gen_port globals parsing
q = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\tools\gen_port.py'
g = open(q, encoding='utf-8').read()
g = g.replace("""with open(os.path.join(SRC, 'globals.tsv'), encoding='utf-8') as f:
    for row in csv.DictReader(f, delimiter='\\t'):
        name = row['name']
        typ = row.get('type') or 'undefined4'""",
"""with open(os.path.join(SRC, 'globals.tsv'), encoding='utf-8') as f:
    for line in f:
        parts = line.rstrip('\\n').split('\\t')
        if len(parts) < 3 or parts[0] == 'address':
            continue
        name = parts[1]
        typ = parts[2] or 'undefined4'""")
open(q, 'w', encoding='utf-8').write(g)
print('gen patched')
