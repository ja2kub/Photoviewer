// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CButtonT<ATL::CWindow>
#include "../types.h"

// ==========================================================================
// WTL::CButtonT<ATL::CWindow>::Create
// Address: 1004935b   Size: 51 bytes
// Mangled: ?Create@?$CButtonT@VCWindow@ATL@@@WTL@@QAEPAUHWND__@@PAU3@V_U_RECT@ATL@@PBGKKV_U_MENUorID@5@PAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall WTL::CButtonT<class ATL::CWindow>::Create(struct HWND__
   *,class ATL::_U_RECT,unsigned short const *,unsigned long,unsigned long,class
   ATL::_U_MENUorID,void *) */

HWND__ * __thiscall
WTL::CButtonT<ATL::CWindow>::Create
          (CButtonT<ATL::CWindow> *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  HWND__ *pHVar1;
  
  pHVar1 = ATL::CWindow::Create
                     ((CWindow *)this,L"BUTTON",param_1,param_3,this,param_5,0,param_7,this);
  return pHVar1;
}

