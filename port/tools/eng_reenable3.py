
import os, re, glob, subprocess, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=sorted(glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True))
OPS={'-':'minus','+':'plus','*':'mul','/':'div','%':'mod','&':'band','|':'bor','^':'bxor','<':'lt','>':'gt','<=':'le','>=':'ge','==':'eq','!=':'ne','+=':'iadd','-=':'isub','*=':'imul','/=':'idiv','++':'inc','--':'dec','=':'assign'}
def oprep(m):
    op=m.group(1); return '__operator_'+OPS.get(op, re.sub(r'[^A-Za-z0-9]','_',op).strip('_'))
def fixline(line):
    new=line
    new=re.sub(r'__operator([-+*/%&|^<>=!]+)(?=\s*\()', oprep, new)
    new=re.sub(r'\blong\s+void\b','void',new)
    new=re.sub(r'\bvoid\s+long\b','void',new)
    m=re.match(r'^(\s*)switch\s*\((.+)\)\s*\{\s*$', new)
    if m: new='%sswitch ((intptr_t)(%s)) {'%(m.group(1),m.group(2))
    new=re.sub(r'\(\s*([A-Za-z_]\w*)\s*\*\s*\)\s*\1\s*\(', lambda m:'(%s *)('%m.group(1), new)
    new=re.sub(r'\(&([A-Za-z_]\w*)\)\[', r'((GhidraExtAny *)&\1)[', new)
    new=re.sub(r'__thiscall__([A-Za-z_])', r'\1', new)
    new=re.sub(r'([A-Za-z_]\w*)::\s*~\s*([A-Za-z_]\w*)', r'GhidraDtor_\2', new)
    new=re.sub(r'([A-Za-z_]\w*)::_vftable_\b', '_vftable_', new)
    new=re.sub(r'(\w+)\s*\.\s*GhidraSub\(\s*&\([^()]*\)\s*,\s*', lambda m:'GhidraSub(&(%s), '%m.group(1), new)
    return new
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore',encoding='utf-8')
    return r.returncode, r.stderr
def lines_with_errors(err, path):
    out=set()
    for l in err.splitlines():
        m=re.match(r'^(.+?):(\d+):\d+: error:', l)
        if m and os.path.normcase(m.group(1))==os.path.normcase(path): out.add(int(m.group(2)))
    return out
def blocks(ls):
    out=[]; i=0
    while i < len(ls):
        if ls[i].lstrip().startswith('#if 0 //'):
            depth=0; j=i
            while j < len(ls):
                s=ls[j].strip()
                if re.match(r'#if', s): depth+=1
                elif s.startswith('#endif'):
                    depth-=1
                    if depth==0: break
                j+=1
            if j < len(ls): out.append((i,j)); i=j+1; continue
        i+=1
    return out
def try_fix(fn, max_rounds=3):
    for _ in range(max_rounds):
        rc,err=comp(fn)
        if rc==0: return True
        lns=lines_with_errors(err, fn)
        if not lns: return False
        ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
        changed=0
        for ln in sorted(lns, reverse=True):
            if not (0<ln<=len(ls)): continue
            new=fixline(ls[ln-1])
            if new!=ls[ln-1]: ls[ln-1]=new; changed+=1
        if not changed: return False
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
    rc,_=comp(fn)
    return rc==0
recovered=0; failed=0
log=open(os.path.join(ROOT,'port','logs','eng_reenable3.txt'),'w',encoding='utf-8')
for fn in files:
    orig=open(fn,encoding='utf-8',errors='replace').read()
    ls=orig.splitlines()
    bs=blocks(ls)
    if not bs: continue
    trial=[l for i,l in enumerate(ls) if not any(i==s or i==e for s,e in bs)]
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(trial)+'\n')
    if try_fix(fn):
        recovered+=len(bs); log.write('ALL %d %s\n'%(len(bs),os.path.basename(fn))); continue
    open(fn,'w',encoding='utf-8',newline='\n').write(orig)
    cur=orig
    for s,e in bs:
        ls2=cur.splitlines()
        spans=blocks(ls2)
        if not spans: break
        s,e=spans[0]
        trial2=[l for i,l in enumerate(ls2) if not (i==s or i==e)]
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(trial2)+'\n')
        if try_fix(fn):
            cur=open(fn,encoding='utf-8',errors='replace').read(); recovered+=1; log.write('ONE %s %d-%d\n'%(os.path.basename(fn),s,e))
        else:
            failed+=1; open(fn,'w',encoding='utf-8',newline='\n').write(cur)
    open(fn,'w',encoding='utf-8',newline='\n').write(cur)
log.close()
print('recovered', recovered, 'failed', failed)
