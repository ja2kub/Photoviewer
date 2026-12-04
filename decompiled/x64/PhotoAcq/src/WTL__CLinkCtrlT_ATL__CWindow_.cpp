// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CLinkCtrlT<ATL::CWindow>
#include "../types.h"

// ==========================================================================
// WTL::CLinkCtrlT<ATL::CWindow>::Create
// Address: 18003cd54   Size: 53 bytes
// Mangled: ?Create@?$CLinkCtrlT@VCWindow@ATL@@@WTL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@ATL@@PEBGKKV_U_MENUorID@5@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl WTL::CLinkCtrlT<class ATL::CWindow>::Create(struct HWND__
   * __ptr64,class ATL::_U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL::_U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
WTL::CLinkCtrlT<ATL::CWindow>::Create
          (CLinkCtrlT<ATL::CWindow> *this,undefined8 param_1,undefined8 param_3)

{
  HWND__ *pHVar1;
  
  pHVar1 = ATL::CWindow::Create((CWindow *)this,L"SysLink",param_1,param_3);
  return pHVar1;
}

