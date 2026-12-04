// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList
#include "../types.h"

// ==========================================================================
// PicList::GetDisableAnimations
// Address: 180078820   Size: 41 bytes
// Mangled: ?GetDisableAnimations@PicList@@YA_NXZ
// ==========================================================================
/* bool __cdecl PicList::GetDisableAnimations(void) */

bool __cdecl PicList::GetDisableAnimations(void)

{
  int iVar1;
  char cVar2;
  
  cVar2 = DAT_1800ce2f0;
  if (DAT_1800ce2f0 == '\0') {
    iVar1 = GetSystemMetrics(0x1000);
    cVar2 = iVar1 != 0;
  }
  return (bool)cVar2;
}

// ==========================================================================
// PicList::GetAdjustedScrollPosHelper
// Address: 18008af48   Size: 266 bytes
// Mangled: ?GetAdjustedScrollPosHelper@PicList@@YA_NPEAUHWND__@@HH_NIAEAH2@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* bool __cdecl PicList::GetAdjustedScrollPosHelper(struct HWND__ * __ptr64,int,int,bool,unsigned
   int,int & __ptr64,int & __ptr64) */

bool __cdecl
PicList::GetAdjustedScrollPosHelper
          (HWND__ *param_1,int param_2,int param_3,bool param_4,uint param_5,int *param_6,
          int *param_7)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_68 [32];
  tagSCROLLINFO local_48;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  if ((param_3 != 0) || (!param_4)) {
    local_48.nTrackPos = 0;
    local_48.cbSize = 0x1c;
    local_48.nMin = 0;
    local_48.nMax = 0;
    local_48.nPage = 0;
    local_48.nPos = 0;
    local_48.fMask = 7;
    BVar1 = GetScrollInfo(param_1,param_2,&local_48);
    if (BVar1 != 0) {
      if (param_4) {
        param_3 = param_3 + local_48.nPos;
      }
      iVar2 = local_48.nMax;
      if (local_48.nPage != 0) {
        iVar2 = (local_48.nMax - local_48.nPage) + 1;
      }
      if (iVar2 < local_48.nMin) {
        iVar2 = local_48.nMin;
      }
      if (param_3 < local_48.nMin) {
        iVar3 = local_48.nMin;
      }
      else {
        iVar3 = param_3;
        if (iVar2 < param_3) {
          iVar3 = iVar2;
        }
      }
      if ((int)(param_5 * 2) < iVar2 - local_48.nMin) {
        if ((int)(local_48.nMin + param_5) < iVar3) {
          if ((int)(iVar2 - param_5) <= iVar3) {
            iVar3 = iVar2;
          }
        }
        else {
          iVar3 = local_48.nMin;
        }
      }
      *param_6 = local_48.nPos;
      *param_7 = iVar3;
      return *param_6 != iVar3;
    }
    *param_6 = 0;
    *param_7 = 0;
  }
  return false;
}

// ==========================================================================
// PicList::GetScrollTrackPos
// Address: 18008b05c   Size: 88 bytes
// Mangled: ?GetScrollTrackPos@PicList@@YAHPEAUHWND__@@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* int __cdecl PicList::GetScrollTrackPos(struct HWND__ * __ptr64,int) */

int __cdecl PicList::GetScrollTrackPos(HWND__ *param_1,int param_2)

{
  undefined1 auStack_58 [32];
  tagSCROLLINFO local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  local_38.nTrackPos = 0;
  local_38.cbSize = 0x1c;
  local_38.nMin = 0;
  local_38.nMax = 0;
  local_38.nPage = 0;
  local_38.nPos = 0;
  local_38.fMask = 0x10;
  GetScrollInfo(param_1,param_2,&local_38);
  return local_38.nTrackPos;
}

// ==========================================================================
// PicList::SendScrollingEndEvent
// Address: 18008b0bc   Size: 88 bytes
// Mangled: ?SendScrollingEndEvent@PicList@@YAXPEAUHWND__@@_N1@Z
// ==========================================================================
/* void __cdecl PicList::SendScrollingEndEvent(struct HWND__ * __ptr64,bool,bool) */

void __cdecl PicList::SendScrollingEndEvent(HWND__ *param_1,bool param_2,bool param_3)

{
  if (param_2) {
    NotifyWinEvent(0x13,param_1,-6,0);
  }
  if (param_3) {
    NotifyWinEvent(0x13,param_1,-5,0);
  }
  return;
}

// ==========================================================================
// PicList::SendScrollingStartEvent
// Address: 18008b11c   Size: 88 bytes
// Mangled: ?SendScrollingStartEvent@PicList@@YAXPEAUHWND__@@_N1@Z
// ==========================================================================
/* void __cdecl PicList::SendScrollingStartEvent(struct HWND__ * __ptr64,bool,bool) */

void __cdecl PicList::SendScrollingStartEvent(HWND__ *param_1,bool param_2,bool param_3)

{
  if (param_2) {
    NotifyWinEvent(0x12,param_1,-6,0);
  }
  if (param_3) {
    NotifyWinEvent(0x12,param_1,-5,0);
  }
  return;
}

// ==========================================================================
// PicList::SetScrollInfoHelper
// Address: 18008b17c   Size: 163 bytes
// Mangled: ?SetScrollInfoHelper@PicList@@YAXPEAUHWND__@@HHHH_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl PicList::SetScrollInfoHelper(struct HWND__ * __ptr64,int,int,int,int,bool) */

void __cdecl
PicList::SetScrollInfoHelper
          (HWND__ *param_1,int param_2,int param_3,int param_4,int param_5,bool param_6)

{
  uint uVar1;
  undefined1 auStack_58 [32];
  SCROLLINFO local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if (param_3 < param_4) {
    if (0 < param_4) {
      param_4 = param_4 + -1;
    }
  }
  else {
    param_4 = param_3 + -1;
  }
  local_38.cbSize = 0x1c;
  uVar1 = (param_4 - param_3) + 1;
  local_38.fMask = 3;
  local_38.nMin = 0;
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  local_38.nPos = 0;
  local_38.nTrackPos = 0;
  if (-1 < param_5) {
    local_38.fMask = 7;
    local_38.nMin = 0;
    if (param_5 < (int)uVar1) {
      uVar1 = param_5;
    }
    local_38.nTrackPos = 0;
    local_38.nPos = uVar1;
  }
  local_38.nMax = param_4;
  local_38.nPage = param_3;
  SetScrollInfo(param_1,param_2,&local_38,(uint)param_6);
  return;
}

