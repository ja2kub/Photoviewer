// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImpl<UIControls__StaticTextEx,ATL__CWindow,ATL__CWinTraits<1409286144,0>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImpl__UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0__Create
// Address: 18007624c   Size: 122 bytes
// Mangled: ?Create@?$CWindowImpl@VStaticTextEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEAAAAAA@$0A@@4@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL__CWindowImpl<class UIControls__StaticTextEx,class
   ATL__CWindow,class ATL__CWinTraits__1409286144_0 >::Create(struct HWND__ * __ptr64,class
   ATL___U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL___U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
ATL__CWindowImpl__UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0__Create
          (CWindowImpl__UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0 *self,
          undefined8 param_1,undefined8 param_3)

{
  ushort uVar1;
  HWND__ *pHVar2;
  undefined8 in_stack_00000038;
  
  if (DAT_1800ad1a0 == 0) {
    DAT_1800ad1a0 = 0;
  }
  uVar1 = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW
                    (0,0,&Gh_h3c901ea1____l2__wc,(undefined8 *)((char *)self + 0x40),0);
  pHVar2 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536__Create
                     ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536 *)self,
                      param_1,param_3,0,0x50000000,0,0,uVar1);
  return pHVar2;
}

