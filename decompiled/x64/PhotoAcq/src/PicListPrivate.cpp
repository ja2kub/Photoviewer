// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicListPrivate
#include "../types.h"

// ==========================================================================
// PicListPrivate::`dynamic_initializer_for_'g_PicListViewDataSetNil''
// Address: 180001290   Size: 60 bytes
// ==========================================================================
void PicListPrivate::_dynamic_initializer_for__g_PicListViewDataSetNil__(void)

{
  DataStructs::GroupedDataSet::GroupedDataSet((GroupedDataSet *)&g_PicListViewDataSetNil);
  g_PicListViewDataSetNil.pad_0x0 =
       (undefined1  [8])&ListViewDataSetGlobal::_vftable__for__Base__IRefCounted__;
  g_PicListViewDataSetNil.field_0x8 = &ListViewDataSetGlobal::_vftable__for__Base__RefCountBase__;
  atexit(_dynamic_atexit_destructor_for__g_PicListViewDataSetNil__);
  return;
}

// ==========================================================================
// PicListPrivate::GetMonitorRectFromPoint
// Address: 18007db5c   Size: 172 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD PicListPrivate::GetMonitorRectFromPoint(undefined8 *param_1,POINT param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  HMONITOR hMonitor;
  undefined1 auStack_58 [32];
  tagMONITORINFO local_38;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  if (param_1 == (undefined8 *)0x0) {
    DVar1 = 0x80070057;
  }
  else {
    hMonitor = MonitorFromPoint(param_2,2);
    if (hMonitor != (HMONITOR)0x0) {
      local_38.rcWork.bottom = 0;
      local_38.dwFlags = 0;
      local_38.rcMonitor.left = 0;
      local_38.rcMonitor.top = 0;
      local_38.rcMonitor.right = 0;
      local_38.cbSize = 0x28;
      local_38.rcMonitor.bottom = 0;
      local_38.rcWork.left = 0;
      local_38.rcWork.top = 0;
      local_38.rcWork.right = 0;
      BVar2 = GetMonitorInfoW(hMonitor,&local_38);
      if (BVar2 != 0) {
        *param_1 = CONCAT44(local_38.rcMonitor.top,local_38.rcMonitor.left);
        param_1[1] = CONCAT44(local_38.rcMonitor.bottom,local_38.rcMonitor.right);
        return 0;
      }
    }
    DVar1 = GetLastError();
    if (0 < (int)DVar1) {
      DVar1 = DVar1 & 0xffff | 0x80070000;
    }
  }
  return DVar1;
}

// ==========================================================================
// PicListPrivate::ScrollIntoViewAnimateToPosHelper
// Address: 1800837cc   Size: 62 bytes
// ==========================================================================
ulonglong PicListPrivate::ScrollIntoViewAnimateToPosHelper(int param_1,uint param_2,int param_3)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  if (param_1 < 1) {
    return 0;
  }
  if ((int)(param_3 - param_2) < param_1) {
    if ((int)param_2 < 1) {
      uVar1 = (ulonglong)param_2;
    }
    else if (param_1 < param_3) {
      uVar1 = (ulonglong)(uint)(param_3 - param_1);
    }
  }
  else {
    uVar1 = (longlong)(int)(param_3 + (param_2 - param_1)) / 2 & 0xffffffff;
  }
  return uVar1;
}

// ==========================================================================
// PicListPrivate::ScrollIntoViewSetPosHelper
// Address: 180083814   Size: 150 bytes
// ==========================================================================
int PicListPrivate::ScrollIntoViewSetPosHelper(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1 == 0) || ((int)param_2 < 1)) {
    return 0;
  }
  iVar1 = (int)((param_1 - param_4) + param_3) / 2;
  if (param_1 < param_2) {
    if (param_3 < 1) {
      iVar2 = ((uint)-param_3 % param_1 - param_1) + param_3;
      if (param_4 < (int)(iVar2 + param_2)) {
        return iVar2;
      }
      return param_3 - iVar1;
    }
    if (param_4 <= (int)param_2) {
      return 0;
    }
    uVar3 = param_4 - param_2;
    iVar2 = (uVar3 - uVar3 % param_1) + param_1;
    if (param_3 < iVar2) {
      return uVar3 + iVar1;
    }
  }
  else {
    iVar2 = (int)(param_4 + (param_3 - param_2)) / 2;
  }
  return iVar2;
}

// ==========================================================================
// PicListPrivate::TweakScrollDeltaForEditArea
// Address: 180084374   Size: 67 bytes
// ==========================================================================
void PicListPrivate::TweakScrollDeltaForEditArea(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_3 + 10;
  iVar2 = param_2 + -10;
  if (param_1 <= iVar3 - iVar2) {
    *param_4 = (iVar3 + (iVar2 - param_1)) / 2;
    return;
  }
  iVar1 = *param_4;
  if (iVar2 - *param_4 < 0) {
    *param_4 = iVar2;
    iVar1 = iVar2;
  }
  if (param_1 < iVar3 - iVar1) {
    *param_4 = (iVar1 - param_1) + (iVar3 - iVar1);
  }
  return;
}

// ==========================================================================
// PicListPrivate::CompareGroupRow
// Address: 1800857a8   Size: 21 bytes
// ==========================================================================
int PicListPrivate::CompareGroupRow(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  
  bVar1 = param_1 < param_3;
  if ((param_1 == param_3) && (bVar1 = param_2 < param_4, param_2 == param_4)) {
    return 0;
  }
  return (-(uint)bVar1 & 0xfffffffe) + 1;
}

// ==========================================================================
// PicListPrivate::`dynamic_atexit_destructor_for_'g_PicListViewDataSetNil''
// Address: 180097580   Size: 47 bytes
// ==========================================================================
void PicListPrivate::_dynamic_atexit_destructor_for__g_PicListViewDataSetNil__(void)

{
  g_PicListViewDataSetNil.field_0x10._0_4_ = 0;
  g_PicListViewDataSetNil.pad_0x0 =
       (undefined1  [8])&ListViewDataSetGlobal::_vftable__for__Base__IRefCounted__;
  g_PicListViewDataSetNil.field_0x8 = &ListViewDataSetGlobal::_vftable__for__Base__RefCountBase__;
  DataStructs::GroupedDataSet::~GroupedDataSet((GroupedDataSet *)&g_PicListViewDataSetNil);
  return;
}

