
import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
# 1) disable conflicting CRT locale structs in types.h
p=os.path.join(PORT,'types.h'); t=open(p,encoding='utf-8',errors='replace').read()
for name in ('localeinfo_struct','threadlocaleinfostruct','locrefcount','localerefcount'):
    pat=re.compile(r'^(?:typedef\s+)?struct\s+%s\s*\{.*?^\};' % name, re.M|re.S)
    t=pat.sub(lambda m: '#if 0\n'+m.group(0)+'\n#endif', t)
t=t.replace('typedef struct localeinfo_struct *_locale_t;','#if 0\ntypedef struct localeinfo_struct *_locale_t;\n#endif')
t=t.replace('typedef struct threadlocaleinfostruct *pthreadlocinfo;','#if 0\ntypedef struct threadlocaleinfostruct *pthreadlocinfo;\n#endif')
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('CRT locale structs disabled')
# 2) compile and collect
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
print('types',len(types),'funcs',len(funcs),'vars',len(vars),'members',len(members))
# 3) write autotypes (only fully unknown names)
at=os.path.join(PORT,'autotypes.h'); a=open(at,encoding='utf-8',errors='replace').read()
ta=open(at,encoding='utf-8',errors='replace').read()
new_types=[]
for n in sorted(types):
    if re.search(r'\b%s\b'%re.escape(n), t) or re.search(r'\b%s\b'%re.escape(n), ta): continue
    new_types.append('typedef struct %s %s;'%(n,n))
    if n.startswith('LP') and len(n)>2:
        b=n[2:]
        new_types.append('typedef struct %s *%s;'%(b,n))
if new_types:
    a=a.replace('#endif','\n'.join(new_types)+'\n#endif')
# 4) filter funcs/vars against declarations
gh=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read()
ph=open(os.path.join(PORT,'protos.h'),encoding='utf-8',errors='replace').read()
def fdecl(n,s): return re.search(r'\b%s\s*\('%re.escape(n),s) is not None
def vdecl(n,s): return re.search(r'(?m)^\s*extern\s+[^;]*\b%s\b[^;]*;'%re.escape(n),s) is not None
funcs={n for n in funcs if not (fdecl(n,ph) or vdecl(n,gh) or fdecl(n,t) or re.search(r'\b%s\b'%re.escape(n), a))}
vars={n for n in vars if not (vdecl(n,gh) or fdecl(n,ph) or vdecl(n,t) or re.search(r'\b%s\b'%re.escape(n), a))}
vars-=funcs
ae=os.path.join(PORT,'autoext.h'); cur=open(ae,encoding='utf-8',errors='replace').read()
funcs -= set(re.findall(r'GhidraExtAny (\w+)\(', cur))
vars -= set(re.findall(r'extern GhidraExtAny (\w+);', cur))
with open(at,'w',encoding='utf-8',newline='\n') as f: f.write(a)
with open(ae,'w',encoding='utf-8',newline='\n') as f:
    f.write('#ifndef PORT_AUTOEXT_H\n#define PORT_AUTOEXT_H\n')
    for n in sorted(funcs): f.write('GhidraExtAny %s(...);\n'%n)
    for n in sorted(vars): f.write('extern GhidraExtAny %s;\n'%n)
    f.write('#endif\n')
print('added types',len(new_types),'funcs',len(funcs),'vars',len(vars))
# 5) add missing members to structs in types.h
added=0
def add_member(m):
    global added
    sname, mem = m.group(1), m.group(2)
    pat=re.compile(r'^(struct\s+%s\s*\{)(.*?)(^\};)'%re.escape(sname), re.M|re.S)
    mm=pat.search(t)
    if not mm: return t
    body=mm.group(2)
    if re.search(r'\b%s\b'%re.escape(mem), body): return t
    added+=1
    return t[:mm.end(2)] + '\n    undefined8 %s;'%mem + t[mm.end(2):]
for sname,mem in sorted(members):
    t=add_member(type('M',(),{'group':lambda self,i,sn=sname,mm=mem: sn if i==1 else mm})())
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('members added',added)
