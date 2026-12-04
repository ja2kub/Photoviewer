import os, re, glob, collections
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    # 1) missing semicolons after &_vftable_ at EOL
    s = re.sub(r'&_vftable_[ \t]*\n', '&_vftable_;\n', s)
    s = re.sub(r'&_vftable_[ \t]*\n', '&_vftable_;\n', s)
    # 2) broken vftable symbol names (leftover template fragments)
    s = re.sub(r'GhidraVftable_vftable_for_(\w+)[^\w;\s][^\s;]*', r'GhidraVftable_vftable_for_\1', s)
    # 3) collapse repeated numeric-hop casts
    s = re.sub(r'(?:\(intptr_t\))+', '(intptr_t)', s)
    s = re.sub(r'(?:\(long long\))+', '(long long)', s)
    # 4) GhidraDtor used without parens at EOL
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('files', n)

# declare any referenced GhidraVftable_vftable_for_* symbol
alltxt = ''
for fn in files: alltxt += open(fn,encoding='utf-8',errors='replace').read()
syms = set(re.findall(r'\b(GhidraVftable_vftable_for_\w+)\b', alltxt))
gp = os.path.join(PORT,'globals.h')
g = open(gp,encoding='utf-8',errors='replace').read()
add = [x for x in sorted(syms) if not re.search(r'\b'+x+r'\b', g)]
if add:
    g = g.rstrip('\n') + '\n' + '\n'.join('extern GhidraVftableAny %s;' % x for x in add) + '\n'
    open(gp,'w',encoding='utf-8',newline='\n').write(g)
print('vftable globals added', len(add))
