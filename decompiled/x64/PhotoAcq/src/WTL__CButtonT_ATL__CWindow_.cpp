// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CButtonT<ATL::CWindow>
#include "../types.h"

// ==========================================================================
// WTL::CButtonT<ATL::CWindow>::Create
// Address: 18003cc34   Size: 56 bytes
// Mangled: ?Create@?$CButtonT@VCWindow@ATL@@@WTL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@ATL@@PEBGKKV_U_MENUorID@5@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl WTL::CButtonT<class ATL::CWindow>::Create(struct HWND__ *
   __ptr64,class ATL::_U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL::_U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
WTL::CButtonT<ATL::CWindow>::Create
          (CButtonT<ATL::CWindow> *this,undefined8 param_1,undefined8 param_3)

{
  HWND__ *pHVar1;
  
  pHVar1 = ATL::CWindow::Create((CWindow *)this,L"BUTTON",param_1,param_3);
  return pHVar1;
}

