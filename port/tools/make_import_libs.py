
import re, subprocess, os
BIN = r'C:\msys64\ucrt64\bin'
NM = os.path.join(BIN,'nm.exe'); OBJDUMP = os.path.join(BIN,'objdump.exe'); DLLTOOL = os.path.join(BIN,'dlltool.exe')
ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT = os.path.join(ROOT,'port')
OUT = os.path.join(PORT,'build_pv','imports')
os.makedirs(OUT, exist_ok=True)
SKIP_PREFIX = ('__imp_','__nm_','_head_','__lib64_','___scrt_','__xmm_','__crt_','__native_','__dyn_','__mingw_','__gcc_','_CRT_','__security_','_tls_','___tls_','__CTOR','__DTOR','__RUNTIME_PSEUDO','__mingwthr_')
SKIP = {'int3','MXCSR'}

def exports(dll):
    out = subprocess.run([OBJDUMP,'-p',dll], capture_output=True, text=True, errors='ignore').stdout
    return set(re.findall(r'^\s*\[\s*\d+\]\s*\+base\[\s*\d+\]\s+[0-9a-fA-F]+\s+(\S+)\s*$', out, re.M))

def syms(dll):
    out = subprocess.run([NM,'-g','--defined-only',dll], capture_output=True, text=True, errors='ignore').stdout
    res=set()
    for line in out.splitlines():
        t=line.split()
        if len(t)<3: continue
        typ,name=t[1],t[2]
        if typ not in 'TtWwDdRr': continue
        if name.startswith(SKIP_PREFIX) or name in SKIP: continue
        if not re.match(r'^[A-Za-z_][A-Za-z0-9_]*$', name): continue
        res.add(name)
    return res

used=set()
for dll, base in ((os.path.join(PORT,'build','PhotoBase.dll'),'PhotoBase'),
                  (os.path.join(PORT,'build_imaging','ImagingDevices.dll'),'ImagingDevices')):
    e=exports(dll); s=syms(dll)
    names=sorted((s & e) - used)
    used |= set(names)
    print(base,'exports',len(e),'real symbols',len(s),'selected',len(names))
    defp=os.path.join(OUT, base+'.def')
    with open(defp,'w',encoding='utf-8',newline='\n') as f:
        f.write('LIBRARY %s\nEXPORTS\n' % base)
        for n in names: f.write('  '+n+'\n')
    lib=os.path.join(OUT,'lib'+base+'.dll.a')
    r=subprocess.run([DLLTOOL,'-d',defp,'-l',lib,'-k'],capture_output=True,text=True,errors='ignore')
    print('  dlltool rc',r.returncode,(r.stderr or '')[:80])
print('done')
