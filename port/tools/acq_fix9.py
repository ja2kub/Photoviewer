
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
# 1) fix RPC_SYNTAX_IDENTIFIER nested struct
p=os.path.join(PORT,'types.h'); t=open(p,encoding='utf-8',errors='replace').read()
old='''struct _RPC_SYNTAX_IDENTIFIER {
    GUID SyntaxGUID;
    struct _RPC_VERSION {
    ushort MajorVersion;
    ushort MinorVersion;
};

RPC_VERSION SyntaxVersion;
};'''
new='''struct _RPC_SYNTAX_IDENTIFIER {
    GUID SyntaxGUID;
    struct { ushort MajorVersion; ushort MinorVersion; } SyntaxVersion;
};'''
if old in t:
    t=t.replace(old,new); print('RPC fixed')
else:
    # fallback regex
    t2=re.sub(r'struct _RPC_SYNTAX_IDENTIFIER \{.*?RPC_VERSION SyntaxVersion;\s*\};',new,t,count=1,flags=re.S)
    if t2!=t: t=t2; print('RPC fixed via regex')
    else: print('RPC pattern not found')
# 2) propertykey pid
t=t.replace('''struct _tagpropertykey { /* PlaceHolder Structure */

    undefined8 fmtid;};''','''struct _tagpropertykey { /* PlaceHolder Structure */

    undefined8 fmtid;
    undefined4 pid;};''')
open(p,'w',encoding='utf-8',newline='\n').write(t)
# 3) operator flatten in sources
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); o=s
    s=re.sub(r'\b([A-Za-z_]\w*)\s*::\s*operator\s*=\s*\(', r'\1__operator_assign(', s)
    s=re.sub(r'\b([A-Za-z_]\w*)\s*::\s*operator\s*\[\s*\]\s*\(', r'\1__operator_index(', s)
    s=re.sub(r'\b([A-Za-z_]\w*)\s*::\s*operator\s*==\s*\(', r'\1__operator_equal(', s)
    s=re.sub(r'\b([A-Za-z_]\w*)\s*::\s*operator\s*!=\s*\(', r'\1__operator_notequal(', s)
    if s!=o: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('operator calls flattened files',n)
# 4) remove conflicting RPCOLEMESSAGE typedef from autotypes
at=os.path.join(PORT,'autotypes.h'); a=open(at,encoding='utf-8',errors='replace').read()
a='\n'.join(l for l in a.splitlines() if 'RPCOLEMESSAGE' not in l)
open(at,'w',encoding='utf-8',newline='\n').write(a)
print('autotypes RPCOLEMESSAGE removed')
