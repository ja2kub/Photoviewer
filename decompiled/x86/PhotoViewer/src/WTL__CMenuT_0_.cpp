// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CMenuT<0>
#include "../types.h"

// ==========================================================================
// WTL::CMenuT<0>::TrackPopupMenuEx
// Address: 10052e35   Size: 161 bytes
// Mangled: ?TrackPopupMenuEx@?$CMenuT@$0A@@WTL@@QAEHIHHPAUHWND__@@PAUtagTPMPARAMS@@@Z
// ==========================================================================
/* public: int __thiscall WTL::CMenuT<0>::TrackPopupMenuEx(unsigned int,int,int,struct HWND__
   *,struct tagTPMPARAMS *) */

int __thiscall
WTL::CMenuT<0>::TrackPopupMenuEx
          (CMenuT<0> *this,uint param_1,int param_2,int param_3,HWND__ *param_4,
          tagTPMPARAMS *param_5)

{
  POINT pt;
  POINT pt_00;
  HMONITOR pHVar1;
  BOOL BVar2;
  int iVar3;
  tagMONITORINFO *ptVar4;
  tagMONITORINFO local_34;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  pt.y = param_3;
  pt.x = param_2;
  pHVar1 = MonitorFromPoint(pt,0);
  if (pHVar1 == (HMONITOR)0x0) {
    pt_00.y = param_3;
    pt_00.x = param_2;
    pHVar1 = MonitorFromPoint(pt_00,2);
    if (pHVar1 != (HMONITOR)0x0) {
      ptVar4 = &local_34;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        ptVar4->cbSize = 0;
        ptVar4 = (tagMONITORINFO *)&ptVar4->rcMonitor;
      }
      local_34.cbSize = 0x28;
      BVar2 = GetMonitorInfoW(pHVar1,&local_34);
      if (BVar2 != 0) {
        if (param_2 < local_34.rcWork.left) {
          param_2 = local_34.rcWork.left;
        }
        else if (local_34.rcWork.right < param_2) {
          param_2 = local_34.rcWork.right;
        }
      }
    }
  }
  ::TrackPopupMenuEx(*(HMENU *)this,0x1040,param_2,param_3,param_4,param_5);
  iVar3 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return iVar3;
}

