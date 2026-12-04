
import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
KW=set('alignas alignof asm auto bool break case catch char class const constexpr continue default delete do double else enum explicit export extern false float for friend goto if inline int long mutable namespace new noexcept operator private protected public register return short signed sizeof static struct switch template this throw true try typedef typename union unsigned using virtual void volatile while wchar_t'.split())
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
funcs=set(); vars=set(); members=set()
for ls in out:
    for i,l in enumerate(ls):
        if 'error:' not in l: continue
        m=re.search(r"'([A-Za-z_]\w*)' was not declared in this scope",l)
        if m and m.group(1) not in KW:
            n=m.group(1); src=''
            for j in range(i+1,min(i+3,len(ls))):
                if '|' in ls[j]: src=ls[j]; break
            (funcs if (n+'(') in src else vars).add(n)
        for rx in (r"'[^']*' \{aka 'struct ([A-Za-z_]\w*)'\} has no member named '([A-Za-z_]\w*)'",
                   r"'struct ([A-Za-z_]\w*)' has no member named '([A-Za-z_]\w*)'"):
            m=re.search(rx,l)
            if m: members.add((m.group(1),m.group(2)))
print('funcs',len(funcs),'vars',len(vars),'members',len(members))
p=os.path.join(PORT,'types.h'); t=open(p,encoding='utf-8',errors='replace').read()
added=0
for sname,mem in sorted(members):
    m=re.search(r'^(struct\s+%s\s*\{)(.*?)(^\};)'%re.escape(sname), t, re.M|re.S)
    if not m: continue
    if re.search(r'\b%s\s*[;\[]'%re.escape(mem), m.group(2)): continue
    decl='undefined1 %s[8];'%mem if mem.startswith('pad_0x') else 'undefined8 %s;'%mem
    t=t[:m.end(2)]+'\n    '+decl+t[m.end(2):]
    added+=1
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('members added',added)
ae=os.path.join(PORT,'autoext.h'); cur=open(ae,encoding='utf-8',errors='replace').read()
ef=set(re.findall(r'GhidraExtAny (\w+)\(', cur)); ev=set(re.findall(r'extern GhidraExtAny (\w+);', cur))
gh=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read()
ph=open(os.path.join(PORT,'protos.h'),encoding='utf-8',errors='replace').read()
def fdecl(n,s): return re.search(r'\b%s\s*\('%re.escape(n),s) is not None
def vdecl(n,s): return re.search(r'(?m)^\s*extern\s+[^;]*\b%s\b[^;]*;'%re.escape(n),s) is not None
newf={n for n in funcs if n not in ef and not (fdecl(n,ph) or vdecl(n,gh) or fdecl(n,t))}
newv={n for n in vars if n not in ev and n not in newf and not (vdecl(n,gh) or fdecl(n,ph) or vdecl(n,t))}
ef|=newf; ev|=newv
with open(ae,'w',encoding='utf-8',newline='\n') as f:
    f.write('#ifndef PORT_AUTOEXT_H\n#define PORT_AUTOEXT_H\n')
    for n in sorted(ef): f.write('GhidraExtAny %s(...);\n'%n)
    for n in sorted(ev): f.write('extern GhidraExtAny %s;\n'%n)
    f.write('#endif\n')
print('added funcs',len(newf),'vars',len(newv))
