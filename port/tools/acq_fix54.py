import os
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
p = os.path.join(PORT,'src','PhotoAcquirePluginsDialog.cpp')
s = open(p,encoding='utf-8',errors='replace').read()
s = s.replace('        lVar1 = FUN_100592e4();\n        return lVar1;',
              '        FUN_100592e4();\n        return 0;')
open(p,'w',encoding='utf-8',newline='\n').write(s)
p = os.path.join(PORT,'src','_lib','ATL__CWindowImplBaseT_WTL__CTrackBarCtrlT_ATL__CWindow_,ATL__CWinTraits_1442840576,0___.cpp')
src = open(p,encoding='utf-8',errors='replace').read()
src = src.replace('''long ATL__CWindowImplBaseT<WTL__CTrackBarCtrlT,ATL__CWinTraits_>::
     StartWindowProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)''',
'''long ATL__CWindowImplBaseT__StartWindowProc
     (HWND__ *param_1,uint param_2,uint param_3,long param_4)''')
open(p,'w',encoding='utf-8',newline='\n').write(src)
print('patched')
