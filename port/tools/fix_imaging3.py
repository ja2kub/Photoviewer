import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'PNG_Image' not in c:
    c = c.replace('typedef long double float10;', 'typedef struct PNG_Image { char _pad[0x40]; } PNG_Image;\ntypedef struct MUIResource { char _pad[0x40]; } MUIResource;\ntypedef long double float10;')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
g = os.path.join(PORT,'globals.h')
t = open(g, encoding='utf-8', errors='replace').read().replace('PNG-Image','PNG_Image')
open(g,'w',encoding='utf-8',newline='\n').write(t)
p = os.path.join(PORT,'src','_global.cpp')
s = open(p, encoding='utf-8', errors='replace').read()
s = s.replace('GhidraQ_local_stdio_printf_options::__l2::_OptionsStorage', 'GhidraQ_local_stdio_printf_options_OptionsStorage')
s = s.replace('GhidraQ_local_stdio_scanf_options::__l2::_OptionsStorage', 'GhidraQ_local_stdio_scanf_options_OptionsStorage')
s = s.replace('_GhidraSecurityInit', 'GhidraSecurityInit')
s = s.replace('(EPropertiesDeviceType)unaff_EDI', '(EPropertiesDeviceType)(intptr_t)unaff_EDI')
open(p,'w',encoding='utf-8',newline='\n').write(s)
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
ls = [l for l in ls if not re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+uint3\b', l)]
if not any('GhidraQ_local_stdio_printf_options_OptionsStorage' in l for l in ls):
    idx = max(i for i,l in enumerate(ls) if l.strip()=='#endif')
    ls.insert(idx, 'extern __uint64 GhidraQ_local_stdio_printf_options_OptionsStorage;')
    ls.insert(idx, 'extern __uint64 GhidraQ_local_stdio_scanf_options_OptionsStorage;')
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('patched')