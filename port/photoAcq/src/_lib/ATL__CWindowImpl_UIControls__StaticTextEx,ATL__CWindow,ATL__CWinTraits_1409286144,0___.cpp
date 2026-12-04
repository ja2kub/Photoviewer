// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0
#include "../../compat.h"

// ==========================================================================
// Create
// Address: 10049394   Size: 86 bytes
// Mangled: ?Create@?$CWindowImpl@VStaticTextEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEAAAAAA@$0A@@4@@ATL@@QAEPAUHWND__@@PAU3@V_U_RECT@2@PBGKKV_U_MENUorID@2@PAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL__CWindowImpl<class StaticTextEx,class
   ATL__CWindow,class ATL__CWinTraits<1409286144,0> >Create(struct HWND__ *,class
   ATL___U_RECT,unsigned short const *,unsigned long,unsigned long,class ATL___U_MENUorID,void *) */

HWND__ * __thiscall
ATL__CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0__Create
          (CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0 *self,
          undefined4 param_1,undefined4 param_3,undefined4 param_4,int param_5,undefined4 param_6,
          undefined4 param_7)

{
  ushort uVar1;
  HWND__ *pHVar2;
  undefined4 extraout_ECX;
  
  if (DAT_100a4300 == 0) {
    DAT_100a4300 = 0;
  }
  uVar1 = AtlModuleRegisterWndClassInfoT<ATL__AtlModuleRegisterWndClassInfoParamW>
                    (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_UIControls__StaticTextEx__GetWndClassInfo_void__wc,&self->field_0x20,self);
  if (param_5 == 0) {
    param_5 = 0x54000000;
  }
  pHVar2 = CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0__Create
                     ((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0 *)self,param_1,
                      param_3,0,param_5,0,param_7,uVar1,extraout_ECX);
  return pHVar2;
}

