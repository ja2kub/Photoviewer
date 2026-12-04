
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
# (a) GhidraFieldRef arrow support
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'GhidraExtAny *operator->() const' not in c:
    c=c.replace('  GhidraExtAny operator*() const { return {}; }', '  GhidraExtAny operator*() const { return {}; }\n  GhidraExtAny *operator->() const { static GhidraExtAny x{}; return &x; }', 1)
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('fieldref arrow', 'GhidraExtAny *operator->() const' in open(cp,encoding='utf-8',errors='replace').read())
# (b) join GhidraQ_ names with thread-safe guard suffix, terminate &_vftable_ statements
n=0; joins=0; semis=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k=re.subn(r'(GhidraQ_[A-Za-z0-9_]+)[ \t]*\n[ \t]*(__thread_safe_static_guard_0__)', r'\1\2', s)
    joins+=k
    ls=s.splitlines(); changed=False
    for i,l in enumerate(ls):
        if not re.search(r'&_vftable_[ \t]*$', l): continue
        nxt=''
        for j in range(i+1, min(i+4,len(ls))):
            if ls[j].strip(): nxt=ls[j].strip(); break
        if not nxt: ls[i]=l+';'; semis+=1; changed=True; continue
        if re.match(r'^(->|\.|\[|\+|-|\*|/|\||&|\^|<<|>>|=|;|,|\)|\])', nxt): continue
        if re.match(r'^[A-Za-z_*(&!]', nxt) or nxt.startswith('}'):
            ls[i]=l+';'; semis+=1; changed=True
    s='\n'.join(ls)+'\n' if changed else s
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('guard joins', joins, 'semicolons', semis, 'files', n)
