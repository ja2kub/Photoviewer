import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
# remove conflicting variable stub
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
ls = [x for x in ls if 'ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__GrowBuffer' not in x]
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# AnyPtr operator[]
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'GhidraAnyPtr operator[](const T&) const' not in c:
    c = c.replace('  template <typename T> bool operator!=(const T&) const { return false; }\n};', '  template <typename T> bool operator!=(const T&) const { return false; }\n  template <typename T> GhidraAnyPtr operator[](const T&) const { return {}; }\n};')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('patched')
