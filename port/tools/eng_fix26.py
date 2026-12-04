
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'GhidraAnyCall' not in c:
    anchor='struct GhidraBytes16 { unsigned char b[16]; };'
    c=c.replace(anchor, 'template <typename... A> inline GhidraExtAny GhidraAnyCall(A&&...) { return {}; }\n'+anchor)
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('anycall', 'GhidraAnyCall' in open(cp,encoding='utf-8',errors='replace').read())
pat=re.compile(r'\(\s*\*\s*[A-Za-z_]\w*(?:\s*->\s*[A-Za-z_]\w*)+\s*\)\s*\(')
n=0; tot=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k=pat.subn('GhidraAnyCall(', s)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; tot+=k
print('vcall rewrites', tot, 'files', n)
seen=set(); renamed=0
defn=re.compile(r'(?m)^([A-Za-z_][\w \*]*?\b)([A-Za-z_]\w*___dynamic_(?:initializer|atexit_destructor)\w*)\s*\(')
for fn in sorted(files):
    s=open(fn,encoding='utf-8',errors='replace').read()
    def rep(m):
        global renamed
        name=m.group(2)
        if name not in seen:
            seen.add(name); return m.group(0)
        renamed+=1
        return m.group(1)+name+'_dup'+str(renamed)+'('
    s2=defn.sub(rep, s)
    if s2!=s: open(fn,'w',encoding='utf-8',newline='\n').write(s2)
print('module init duplicates renamed', renamed)
