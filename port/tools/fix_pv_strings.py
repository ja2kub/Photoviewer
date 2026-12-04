import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
lines = open(tp, encoding='utf-8', errors='replace').read().splitlines()
# remove old early string typedefs and re-add in order
lines = [l for l in lines if l.strip() not in ('typedef wchar_t OLECHAR;','typedef OLECHAR *LPOLESTR;','typedef OLECHAR *LPCOLESTR;')]
idx = next((i for i,l in enumerate(lines) if l.startswith('typedef unsigned long long') and 'GUID' in l), 0)
lines[idx+1:idx+1] = ['typedef wchar_t OLECHAR;','typedef OLECHAR *LPOLESTR;','typedef OLECHAR *LPCOLESTR;']
open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('done')