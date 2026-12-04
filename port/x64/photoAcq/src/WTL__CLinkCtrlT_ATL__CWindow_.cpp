// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CLinkCtrlT<ATL__CWindow>
#include "../types.h"

// ==========================================================================
// WTL__CLinkCtrlT<ATL__CWindow>::Create
// Address: 18003cd54   Size: 53 bytes
// Mangled: ?Create@?$CLinkCtrlT@VCWindow@ATL@@@WTL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@ATL@@PEBGKKV_U_MENUorID@5@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl WTL__CLinkCtrlT__classATL_CWindow__Create(struct HWND__
   * __ptr64,class ATL___U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL___U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
WTL__CLinkCtrlT__ATL_CWindow__Create
          (CLinkCtrlT__ATL_CWindow *self,undefined8 param_1,undefined8 param_3)

{
  HWND__ *pHVar1;
  
  pHVar1 = ATL__CWindow__Create((CWindow *)self,L"SysLink",param_1,param_3, 0, 0, 0, 0);
  return pHVar1;
}

