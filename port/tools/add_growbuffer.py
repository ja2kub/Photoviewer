import os
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
p = os.path.join(PORT,'protos.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
decl = 'bool __thiscall ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__GrowBuffer(CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *self,uint param_1);'
if not any('__GrowBuffer(' in x for x in ls):
    idx = max(i for i,l in enumerate(ls) if l.strip()=='#endif')
    ls.insert(idx, decl)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('added')