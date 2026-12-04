
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
# fix include order
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8').read()
old='''#include "types.h"
#include "globals.h"
#include "protos.h"
#include "ext.h"
#include "autotypes.h"
#include "autoext.h"'''
new='''#include "autotypes.h"
#include "types.h"
#include "globals.h"
#include "protos.h"
#include "ext.h"
#include "autoext.h"'''
if old in c:
    c=c.replace(old,new); open(cp,'w',encoding='utf-8',newline='\n').write(c); print('order fixed')
else: print('order block not found')
# dedupe autoext funcs/vars
p=os.path.join(PORT,'autoext.h')
lines=open(p,encoding='utf-8',errors='replace').read().splitlines()
funcs=set(); vars=set()
for l in lines:
    m=re.match(r'GhidraExtAny (\w+)\(\.\.\.\);',l)
    if m: funcs.add(m.group(1))
    m=re.match(r'extern GhidraExtAny (\w+);',l)
    if m: vars.add(m.group(1))
vars -= funcs
with open(p,'w',encoding='utf-8',newline='\n') as f:
    f.write('#ifndef PORT_AUTOEXT_H\n#define PORT_AUTOEXT_H\n')
    for n in sorted(funcs): f.write('GhidraExtAny %s(...);\n'%n)
    for n in sorted(vars): f.write('extern GhidraExtAny %s;\n'%n)
    f.write('#endif\n')
print('funcs',len(funcs),'vars',len(vars))
