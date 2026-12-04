// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CButtonT_ATL_CWindow
#include "../compat.h"

// ==========================================================================
// Create
// Address: 1004935b   Size: 51 bytes
// Mangled: ?Create@?$CButtonT@VCWindow@ATL@@@WTL@@QAEPAUHWND__@@PAU3@V_U_RECT@ATL@@PBGKKV_U_MENUorID@5@PAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall WTL__CButtonT__Create(struct HWND__
   *,class ATL___U_RECT,unsigned short const *,unsigned long,unsigned long,class
   ATL___U_MENUorID,void *) */

HWND__ * __thiscall
WTL__CButtonT_ATL_CWindow__Create
          (CButtonT_ATL_CWindow *self,undefined4 param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  HWND__ *pHVar1;
  
  pHVar1 = ATL_CWindow_Create
                     ((CWindow *)self,L"BUTTON",param_1,param_3,self,param_5,0,param_7,self);
  return pHVar1;
}

