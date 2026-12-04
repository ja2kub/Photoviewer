
import re, subprocess, os, collections
BIN = r'C:\msys64\ucrt64\bin'
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port'
DLL = os.path.join(PORT,'build_pv','PhotoViewer.dll')
out = subprocess.run([os.path.join(BIN,'objdump.exe'),'-p',DLL], capture_output=True, text=True, errors='ignore').stdout
dlls = re.findall(r'DLL Name:\s*(\S+)', out)
print('IMPORTS:', ', '.join(dlls))
st = open(os.path.join(PORT,'photoViewer','stubs.cpp'), encoding='utf-8', errors='replace').read()
names = re.findall(r'asm\("([^"]+)"\)', st)
print('FUNCTION STUBS:', len(names))
# demangle for readability
dem = {}
for n in names:
    if n.startswith('_Z'):
        d = subprocess.run([os.path.join(BIN,'c++filt.exe'), n], capture_output=True, text=True).stdout.strip()
        dem[n] = d
    else:
        dem[n] = n
# categorize
winapi = []
own = []
for n in names:
    d = dem[n]
    # WinAPI-ish: established prefixes
    if re.match(r'^(Create|Open|Close|Get|Set|Reg|Co|Ole|SH|Dwm|Gdi|Delete|Initialize|Enter|Leave|Query|Load|Free|Send|Post|Def|Register|Unregister|Is|Show|Update|Invalidate|Move|Enable|Destroy|Find|Enum|Wait|Sleep|Format|Output|Write|Read|Lock|Unlock|Release|Add|Remove|Intersect|Union|Equal|Copy|Fill|Draw|BitBlt|Stretch|Select|CreateFont)', n) and n[0].isupper():
        winapi.append(n)
    else:
        own.append(n)
print('winapi-ish:', len(winapi), winapi[:15])
print('other:', len(own))
print('OTHER SAMPLE:')
for n in own[:40]: print('  ', dem[n])
