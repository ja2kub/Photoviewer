// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImpl<UIControls__ButtonEx,ATL__CWindow,ATL__CWinTraits<1409351680,0>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImpl<UIControls__ButtonEx,ATL__CWindow,ATL__CWinTraits<1409351680,0>_>::Create
// Address: 180075168   Size: 122 bytes
// Mangled: ?Create@?$CWindowImpl@VButtonEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEABAAAA@$0A@@4@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL__CWindowImpl<class UIControls__ButtonEx,class
   ATL__CWindow,class ATL__CWinTraits__1409351680_0 >::Create(struct HWND__ * __ptr64,class
   ATL___U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL___U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__Create
          (CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0 *self,
          undefined8 param_1,undefined8 param_3)

{
  ushort uVar1;
  HWND__ *pHVar2;
  undefined8 in_stack_00000038;
  
  if (DAT_1800cdb50 == 0) {
    DAT_1800cdb50 = 0;
  }
  uVar1 = AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW
                    (self,param_1,&DAT_1800cdb00,&self->field_0x40);
  pHVar2 = CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__Create
                     ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)self,param_1,
                      param_3,0,0x54010000,0,in_stack_00000038,uVar1);
  return pHVar2;
}

