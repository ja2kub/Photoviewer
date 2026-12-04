// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CMenuT<0>
#include "../types.h"

// ==========================================================================
// WTL::CMenuT<0>::DestroyMenu
// Address: 180063d0c   Size: 47 bytes
// Mangled: ?DestroyMenu@?$CMenuT@$0A@@WTL@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl WTL::CMenuT<0>::DestroyMenu(void) __ptr64 */

int __thiscall WTL::CMenuT<0>::DestroyMenu(CMenuT<0> *this)

{
  BOOL BVar1;
  
  if (*(HMENU *)this == (HMENU)0x0) {
    BVar1 = 0;
  }
  else {
    BVar1 = ::DestroyMenu(*(HMENU *)this);
    if (BVar1 != 0) {
      *(undefined8 *)this = 0;
    }
  }
  return BVar1;
}

// ==========================================================================
// WTL::CMenuT<0>::_FixTrackMenuPopupX
// Address: 180067470   Size: 174 bytes
// Mangled: ?_FixTrackMenuPopupX@?$CMenuT@$0A@@WTL@@SAHHH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static int __cdecl WTL::CMenuT<0>::_FixTrackMenuPopupX(int,int) */

int __cdecl WTL::CMenuT<0>::_FixTrackMenuPopupX(int param_1,int param_2)

{
  POINT pt;
  POINT pt_00;
  BOOL BVar1;
  HMONITOR pHVar2;
  undefined1 auStack_68 [32];
  LONG local_48;
  LONG LStack_44;
  tagMONITORINFO local_40;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  pt.y = param_2;
  pt.x = param_1;
  local_48 = param_1;
  LStack_44 = param_2;
  pHVar2 = MonitorFromPoint(pt,0);
  if (pHVar2 == (HMONITOR)0x0) {
    pt_00.y = LStack_44;
    pt_00.x = local_48;
    pHVar2 = MonitorFromPoint(pt_00,2);
    if (pHVar2 != (HMONITOR)0x0) {
      local_40.rcWork.bottom = 0;
      local_40.dwFlags = 0;
      local_40.rcMonitor.top = 0;
      local_40.rcMonitor.right = 0;
      local_40.cbSize = 0x28;
      local_40.rcMonitor.left = 0;
      local_40.rcMonitor.bottom = 0;
      local_40.rcWork.left = 0;
      local_40.rcWork.top = 0;
      local_40.rcWork.right = 0;
      BVar1 = GetMonitorInfoW(pHVar2,&local_40);
      if (BVar1 != 0) {
        if (param_1 < local_40.rcWork.left) {
          param_1 = local_40.rcWork.left;
        }
        else if (local_40.rcWork.right < param_1) {
          param_1 = local_40.rcWork.right;
        }
      }
    }
  }
  return param_1;
}

