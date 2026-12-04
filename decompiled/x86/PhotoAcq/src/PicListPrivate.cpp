// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicListPrivate
#include "../types.h"

// ==========================================================================
// PicListPrivate::`dynamic_initializer_for_'g_PicListViewDataSetNil''
// Address: 100116a0   Size: 42 bytes
// ==========================================================================
void PicListPrivate::_dynamic_initializer_for__g_PicListViewDataSetNil__(void)

{
  DataStructs::GroupedDataSet::GroupedDataSet((GroupedDataSet *)&g_PicListViewDataSetNil);
  g_PicListViewDataSetNil.pad_0x0._0_4_ = &ListViewDataSetGlobal::_vftable__for__Base__IRefCounted__
  ;
  g_PicListViewDataSetNil.pad_0x0._4_4_ =
       &ListViewDataSetGlobal::_vftable__for__Base__RefCountBase__;
  _atexit(_dynamic_atexit_destructor_for__g_PicListViewDataSetNil__);
  return;
}

// ==========================================================================
// PicListPrivate::GetMonitorRectFromPoint
// Address: 10077b6e   Size: 124 bytes
// ==========================================================================
void __thiscall PicListPrivate::GetMonitorRectFromPoint(void *this,LONG param_1,LONG param_2)

{
  POINT pt;
  HMONITOR hMonitor;
  BOOL BVar1;
  tagMONITORINFO local_30;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (this != (void *)0x0) {
    pt.y = param_2;
    pt.x = param_1;
    hMonitor = MonitorFromPoint(pt,2);
    if (hMonitor != (HMONITOR)0x0) {
      local_30.cbSize = 0x28;
      BVar1 = GetMonitorInfoW(hMonitor,&local_30);
      if (BVar1 != 0) {
        *(LONG *)this = local_30.rcMonitor.left;
        *(LONG *)((int)this + 4) = local_30.rcMonitor.top;
        *(LONG *)((int)this + 8) = local_30.rcMonitor.right;
        *(LONG *)((int)this + 0xc) = local_30.rcMonitor.bottom;
        goto LAB_10077bda;
      }
    }
    GetLastError();
  }
LAB_10077bda:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// PicListPrivate::TweakScrollDeltaForEditArea
// Address: 10077bf0   Size: 78 bytes
// ==========================================================================
void __fastcall
PicListPrivate::TweakScrollDeltaForEditArea(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2 + -10;
  iVar3 = param_3 + 10;
  if (iVar3 - iVar2 < param_1) {
    iVar1 = *param_4;
    if (iVar2 - *param_4 < 0) {
      *param_4 = iVar2;
      iVar1 = iVar2;
    }
    if (param_1 < iVar3 - iVar1) {
      *param_4 = (iVar1 - param_1) + (iVar3 - iVar1);
    }
  }
  else {
    *param_4 = (iVar3 + (iVar2 - param_1)) / 2;
  }
  return;
}

// ==========================================================================
// PicListPrivate::ScrollIntoViewSetPosHelper
// Address: 10077c44   Size: 138 bytes
// ==========================================================================
int __fastcall
PicListPrivate::ScrollIntoViewSetPosHelper(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1 == 0) || ((int)param_2 < 1)) {
    iVar2 = 0;
  }
  else {
    iVar1 = (int)((param_1 - param_4) + param_3) / 2;
    if (param_1 < param_2) {
      if (param_3 < 1) {
        iVar2 = ((uint)-param_3 % param_1 - param_1) + param_3;
        if ((int)(iVar2 + param_2) <= param_4) {
          iVar2 = param_3 - iVar1;
        }
      }
      else {
        iVar2 = 0;
        if ((int)param_2 < param_4) {
          uVar3 = param_4 - param_2;
          iVar2 = (uVar3 - uVar3 % param_1) + param_1;
          if (param_3 < iVar2) {
            iVar2 = uVar3 + iVar1;
          }
          else {
          }
        }
      }
    }
    else {
      iVar2 = (int)((param_3 - param_2) + param_4) / 2;
    }
  }
  return iVar2;
}

// ==========================================================================
// PicListPrivate::ScrollIntoViewAnimateToPosHelper
// Address: 10077cd4   Size: 68 bytes
// ==========================================================================
int __fastcall PicListPrivate::ScrollIntoViewAnimateToPosHelper(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    if (param_3 - param_2 < param_1) {
      if (param_2 < 1) {
        iVar1 = param_2;
      }
      else if (param_1 < param_3) {
        iVar1 = param_3 - param_1;
      }
    }
    else {
      iVar1 = ((param_2 - param_1) + param_3) / 2;
    }
  }
  return iVar1;
}

// ==========================================================================
// PicListPrivate::`dynamic_atexit_destructor_for_'g_PicListViewDataSetNil''
// Address: 10095cb0   Size: 10 bytes
// ==========================================================================
void PicListPrivate::_dynamic_atexit_destructor_for__g_PicListViewDataSetNil__(void)

{
  ListViewDataSetGlobal::~ListViewDataSetGlobal(&g_PicListViewDataSetNil);
  return;
}

