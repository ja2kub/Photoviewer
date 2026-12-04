
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
all_src=''.join(open(fn,encoding='utf-8',errors='replace').read() for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True))
protos=open(os.path.join(PORT,'protos.h'),encoding='utf-8',errors='replace').read()
gh=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read()
ae=os.path.join(PORT,'autoext.h'); lines=open(ae,encoding='utf-8',errors='replace').read().splitlines()
funcs=set(); vars=set(); other=[]
for l in lines:
    m=re.match(r'GhidraExtAny (\w+)\(\.\.\.\);',l)
    if m: funcs.add(m.group(1)); continue
    m=re.match(r'extern GhidraExtAny (\w+);',l)
    if m: vars.add(m.group(1)); continue
    other.append(l)
converted=[]
for n in list(vars):
    if re.search(r'\b%s\s*\('%re.escape(n), all_src) or re.search(r'\b%s\s*\('%re.escape(n), protos):
        vars.discard(n)
        if n not in funcs and not re.search(r'(?m)^\s*[A-Za-z_].*\b%s\s*\('%re.escape(n), protos):
            funcs.add(n); converted.append(n)
with open(ae,'w',encoding='utf-8',newline='\n') as f:
    f.write('#ifndef PORT_AUTOEXT_H\n#define PORT_AUTOEXT_H\n')
    for n in sorted(funcs): f.write('GhidraExtAny %s(...);\n'%n)
    for n in sorted(vars): f.write('extern GhidraExtAny %s;\n'%n)
    f.write('#endif\n')
print('vars converted to funcs',len(converted),'funcs',len(funcs),'vars',len(vars))
