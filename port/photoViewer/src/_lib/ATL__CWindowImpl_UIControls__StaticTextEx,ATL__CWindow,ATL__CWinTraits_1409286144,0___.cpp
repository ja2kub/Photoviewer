// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0
#include "../../compat.h"

// ==========================================================================
// ATL__CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0::Create
// Address: 10068936   Size: 78 bytes
// Mangled: ?Create@?$CWindowImpl@VStaticTextEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEAAAAAA@$0A@@4@@ATL@@QAEPAUHWND__@@PAU3@V_U_RECT@2@PBGKKV_U_MENUorID@2@PAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL__CWindowImpl<class UIControls::StaticTextEx,class
   GhidraMethod_Create(struct HWND__ *,class
   ATL___U_RECT,unsigned short const *,unsigned long,unsigned long,class ATL___U_MENUorID,void *) */

HWND__ * __thiscall
ATL__CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0__Create(CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0 *self,
          undefined4 param_1,undefined4 param_3)

{
  ushort uVar1;
  HWND__ *pHVar2;
  undefined4 extraout_ECX;
  undefined4 in_stack_00000018;
  
  if (DAT_1008f9c8 == 0) {
    DAT_1008f9c8 = 0;
  }
  uVar1 = AtlModuleRegisterWndClassInfoT(&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_UIControls__StaticTextEx__GetWndClassInfo_void_wc,&self->field_0x20,self);
  pHVar2 = CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1409286144_0__Create
                     ((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1409286144_0 *)self,param_1,
                      param_3,0,0x50000000,0,in_stack_00000018,uVar1,extraout_ECX);
  return pHVar2;
}


