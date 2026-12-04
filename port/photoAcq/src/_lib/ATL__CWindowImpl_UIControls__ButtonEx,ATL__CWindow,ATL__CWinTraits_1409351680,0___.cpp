// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0
#include "../../compat.h"

// ==========================================================================
// Create
// Address: 10075420   Size: 77 bytes
// Mangled: ?Create@?$CWindowImpl@VButtonEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEABAAAA@$0A@@4@@ATL@@QAEPAUHWND__@@PAU3@V_U_RECT@2@PBGKKV_U_MENUorID@2@PAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL__CWindowImpl<class ButtonEx,class
   ATL__CWindow,class ATL__CWinTraits<1409351680,0> >Create(struct HWND__ *,class
   ATL___U_RECT,unsigned short const *,unsigned long,unsigned long,class ATL___U_MENUorID,void *) */

HWND__ * __thiscall
ATL__CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__Create
          (CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0 *self,
          undefined4 param_1,undefined4 param_3)

{
  ushort uVar1;
  HWND__ *pHVar2;
  undefined4 extraout_ECX;
  undefined4 in_stack_00000018;
  
  if (DAT_100a4618 == 0) {
    DAT_100a4618 = 0;
  }
  uVar1 = AtlModuleRegisterWndClassInfoT<ATL__AtlModuleRegisterWndClassInfoParamW>
                    (&DAT_100a45e8,&self->field_0x20,self);
  pHVar2 = CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0__Create
                     ((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0 *)self,param_1,
                      param_3,0,0x54010000,0,in_stack_00000018,uVar1,extraout_ECX);
  return pHVar2;
}

