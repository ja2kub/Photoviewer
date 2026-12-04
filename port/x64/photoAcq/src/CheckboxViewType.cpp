// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CheckboxViewType
#include "../types.h"

// ==========================================================================
// CheckboxViewType__GetCheckBoxMode
// Address: 180078cf4   Size: 185 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 CheckboxViewType__GetCheckBoxMode(void)

{
  LSTATUS LVar1;
  undefined4 uVar2;
  undefined1 auStackY_78[32];
  int local_38 [2];
  SHELLSTATEA local_30;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStackY_78;
  local_38[0] = 0;
  local_38[1] = 4;
  uVar2 = 2;
  LVar1 = SHRegGetValueW((HKEY)0xffffffff80000001,
                         L"Software\\Microsoft\\Windows Photo Viewer\\Library",L"SmartCheckbox",0x10
                         ,(DWORD *)0x0,local_38,(DWORD *)(local_38 + 1));
  if (LVar1 == 0) {
    if (local_38[0] == 0) {
      uVar2 = 0;
    }
  }
  else {
    GhidraSub((void *)&(local_30), 0, 4) = 0;
    local_30.dwWin95Unused = 0;
    local_30.uWin95Unused = 0;
    local_30.lParamSort = 0;
    local_30.iSortDirection = 0;
    local_30.version = 0;
    GhidraSub((void *)&(local_30), 24, 8) = 0;
    SHGetSetSettings(&local_30,0x800000,0);
    uVar2 = 2;
    if (local_30.fAutoCheckSelect != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}

