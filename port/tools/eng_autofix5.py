
import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
p=os.path.join(PORT,'types.h'); t=open(p,encoding='utf-8',errors='replace').read()
# restore locrefcount/localerefcount blocks (they are needed)
for name in ('locrefcount','localerefcount'):
    t=re.sub(r'#if 0\n((?:typedef\s+)?struct\s+%s\s*\{.*?^\};)\n#endif' % name, r'\1', t, flags=re.M|re.S)
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('locrefcount restored')
# compile
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
KW=set('alignas alignof asm auto bool break case catch char class const constexpr continue default delete do double else enum explicit export extern false float for friend goto if inline int long mutable namespace new noexcept operator private protected public register return short signed sizeof static struct switch template this throw true try typedef typename union unsigned using virtual void volatile while wchar_t'.split())
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
types=set(); funcs=set(); vars=set(); members=set()
for ls in out:
    for i,l in enumerate(ls):
        if 'error:' not in l: continue
        m=re.search(r"'([A-Za-z_]\w*)' (?:does not name a type|has not been declared|is not a class or namespace)",l)
        if m and m.group(1) not in KW: types.add(m.group(1))
        m=re.search(r"'([A-Za-z_]\w*)' was not declared in this scope",l)
        if m and m.group(1) not in KW:
            n=m.group(1); src=''
            for j in range(i+1,min(i+3,len(ls))):
                if '|' in ls[j]: src=ls[j]; break
            (funcs if (n+'(') in src else vars).add(n)
        m=re.search(r"'([A-Za-z_]\w*)' \{aka 'struct ([A-Za-z_]\w*)'\} has no member named '([A-Za-z_]\w*)'", l)
        if m: members.add((m.group(2),m.group(3)))
print('collected types',len(types),'funcs',len(funcs),'vars',len(vars),'members',len(members))
at=os.path.join(PORT,'autotypes.h'); a=open(at,encoding='utf-8',errors='replace').read()
ta=a
new_types=[]
for n in sorted(types):
    if re.search(r'\b%s\b'%re.escape(n), t) or re.search(r'\b%s\b'%re.escape(n), ta): continue
    new_types.append('typedef struct %s %s;'%(n,n))
    if n.startswith('LP') and len(n)>2:
        new_types.append('typedef struct %s *%s;'%(n[2:],n))
if new_types:
    a=a.replace('#endif','\n'.join(new_types)+'\n#endif')
    open(at,'w',encoding='utf-8',newline='\n').write(a)
print('new types',len(new_types))
# existing autoext
ae=os.path.join(PORT,'autoext.h'); cur=open(ae,encoding='utf-8',errors='replace').read()
ef=set(re.findall(r'GhidraExtAny (\w+)\(', cur)); ev=set(re.findall(r'extern GhidraExtAny (\w+);', cur))
gh=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read()
ph=open(os.path.join(PORT,'protos.h'),encoding='utf-8',errors='replace').read()
def fdecl(n,s): return re.search(r'\b%s\s*\('%re.escape(n),s) is not None
def vdecl(n,s): return re.search(r'(?m)^\s*extern\s+[^;]*\b%s\b[^;]*;'%re.escape(n),s) is not None
funcs={n for n in funcs if n not in ef and not (fdecl(n,ph) or vdecl(n,gh) or fdecl(n,t) or re.search(r'\b%s\b'%re.escape(n), a))}
vars={n for n in vars if n not in ev and n not in funcs and not (vdecl(n,gh) or fdecl(n,ph) or vdecl(n,t) or re.search(r'\b%s\b'%re.escape(n), a))}
ef|=funcs; ev|=vars
with open(ae,'w',encoding='utf-8',newline='\n') as f:
    f.write('#ifndef PORT_AUTOEXT_H\n#define PORT_AUTOEXT_H\n')
    for n in sorted(ef): f.write('GhidraExtAny %s(...);\n'%n)
    for n in sorted(ev): f.write('extern GhidraExtAny %s;\n'%n)
    f.write('#endif\n')
print('autoext funcs',len(ef),'vars',len(ev),'added',len(funcs),len(vars))
# members
added=0
for sname,mem in sorted(members):
    pat=re.compile(r'^(struct\s+%s\s*\{)(.*?)(^\};)'%re.escape(sname), re.M|re.S)
    mm=pat.search(t)
    if not mm: continue
    body=mm.group(2)
    if re.search(r'\b%s\b'%re.escape(mem), body): continue
    t=t[:mm.end(2)] + '\n    undefined8 %s;'%mem + t[mm.end(2):]
    added+=1
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('members added',added)
