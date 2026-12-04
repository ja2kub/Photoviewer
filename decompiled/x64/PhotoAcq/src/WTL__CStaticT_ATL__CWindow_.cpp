// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CStaticT<ATL::CWindow>
#include "../types.h"

// ==========================================================================
// WTL::CStaticT<ATL::CWindow>::Create
// Address: 18004b430   Size: 56 bytes
// Mangled: ?Create@?$CStaticT@VCWindow@ATL@@@WTL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@ATL@@PEBGKKV_U_MENUorID@5@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl WTL::CStaticT<class ATL::CWindow>::Create(struct HWND__ *
   __ptr64,class ATL::_U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL::_U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
WTL::CStaticT<ATL::CWindow>::Create
          (CStaticT<ATL::CWindow> *this,undefined8 param_1,undefined8 param_3)

{
  HWND__ *pHVar1;
  
  pHVar1 = ATL::CWindow::Create((CWindow *)this,L"STATIC",param_1,param_3);
  return pHVar1;
}

