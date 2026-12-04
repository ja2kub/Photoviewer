// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList
#include "../types.h"

// ==========================================================================
// PicList::GetDisableAnimations
// Address: 100769aa   Size: 26 bytes
// Mangled: ?GetDisableAnimations@PicList@@YG_NXZ
// ==========================================================================
/* bool __stdcall PicList::GetDisableAnimations(void) */

bool PicList::GetDisableAnimations(void)

{
  int iVar1;
  char cVar2;
  
  cVar2 = DAT_100a4b40;
  if (DAT_100a4b40 == '\0') {
    iVar1 = GetSystemMetrics(0x1000);
    cVar2 = iVar1 != 0;
  }
  return (bool)cVar2;
}

// ==========================================================================
// PicList::SetScrollInfoHelper
// Address: 1008607e   Size: 142 bytes
// Mangled: ?SetScrollInfoHelper@PicList@@YGXPAUHWND__@@HHHH_N@Z
// ==========================================================================
/* void __stdcall PicList::SetScrollInfoHelper(struct HWND__ *,int,int,int,int,bool) */

void PicList::SetScrollInfoHelper
               (HWND__ *param_1,int param_2,int param_3,int param_4,int param_5,bool param_6)

{
  HWND in_ECX;
  undefined1 *puVar1;
  int in_EDX;
  SCROLLINFO local_24;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if ((int)param_1 < param_2) {
    if (0 < param_2) {
      param_2 = param_2 + -1;
    }
  }
  else {
    param_2 = (int)&param_1[-1].unused + 3;
  }
  local_24.cbSize = 0x1c;
  local_24.fMask = 3;
  local_24.nPage = (UINT)param_1;
  puVar1 = (undefined1 *)0x0;
  if (0 < param_2 + (1 - (int)param_1)) {
    puVar1 = (undefined1 *)(param_2 + (1 - (int)param_1));
  }
  local_24.nMin = 0;
  local_24.nPos = 0;
  local_24.nTrackPos = 0;
  if (-1 < param_3) {
    local_24.fMask = 7;
    local_24.nPos = (int)puVar1;
    if (param_3 < (int)puVar1) {
      local_24.nPos = param_3;
    }
  }
  local_24.nMax = param_2;
  SetScrollInfo(in_ECX,in_EDX,&local_24,param_4 & 0xff);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// PicList::GetScrollTrackPos
// Address: 10086112   Size: 76 bytes
// Mangled: ?GetScrollTrackPos@PicList@@YGHPAUHWND__@@H@Z
// ==========================================================================
/* int __stdcall PicList::GetScrollTrackPos(struct HWND__ *,int) */

int PicList::GetScrollTrackPos(HWND__ *param_1,int param_2)

{
  int iVar1;
  HWND in_ECX;
  int in_EDX;
  tagSCROLLINFO local_24;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_24.nTrackPos = 0;
  local_24.cbSize = 0x1c;
  local_24.nMin = 0;
  local_24.nMax = 0;
  local_24.nPage = 0;
  local_24.nPos = 0;
  local_24.fMask = 0x10;
  GetScrollInfo(in_ECX,in_EDX,&local_24);
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}

// ==========================================================================
// PicList::GetAdjustedScrollPosHelper
// Address: 10086164   Size: 220 bytes
// Mangled: ?GetAdjustedScrollPosHelper@PicList@@YG_NPAUHWND__@@HH_NIAAH2@Z
// ==========================================================================
/* bool __stdcall PicList::GetAdjustedScrollPosHelper(struct HWND__ *,int,int,bool,unsigned int,int
   &,int &) */

bool PicList::GetAdjustedScrollPosHelper
               (HWND__ *param_1,int param_2,int param_3,bool param_4,uint param_5,int *param_6,
               int *param_7)

{
  undefined1 uVar1;
  BOOL BVar2;
  HWND in_ECX;
  int in_EDX;
  HWND__ *pHVar3;
  undefined3 in_stack_00000011;
  tagSCROLLINFO local_24;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if ((param_1 != (HWND__ *)0x0) || ((char)param_2 == '\0')) {
    local_24.nTrackPos = 0;
    local_24.cbSize = 0x1c;
    local_24.nMin = 0;
    local_24.nMax = 0;
    local_24.nPage = 0;
    local_24.nPos = 0;
    local_24.fMask = 7;
    BVar2 = GetScrollInfo(in_ECX,in_EDX,&local_24);
    if (BVar2 == 0) {
      *_param_4 = 0;
      *(undefined4 *)param_5 = 0;
    }
    else {
      if ((char)param_2 != '\0') {
        param_1 = (HWND__ *)((int)&param_1->unused + local_24.nPos);
      }
      pHVar3 = (HWND__ *)local_24.nMax;
      if (local_24.nPage != 0) {
        pHVar3 = (HWND__ *)(local_24.nMax + (1 - local_24.nPage));
      }
      if ((int)pHVar3 < local_24.nMin) {
        pHVar3 = (HWND__ *)local_24.nMin;
      }
      if ((int)param_1 < local_24.nMin) {
        param_1 = (HWND__ *)local_24.nMin;
      }
      else if ((int)pHVar3 < (int)param_1) {
        param_1 = pHVar3;
      }
      if (param_3 * 2 < (int)pHVar3 - local_24.nMin) {
        if ((int)(int *)local_24.nMin + param_3 < (int)param_1) {
          if ((int)pHVar3 - param_3 <= (int)param_1) {
            param_1 = pHVar3;
          }
        }
        else {
          param_1 = (HWND__ *)local_24.nMin;
        }
      }
      *_param_4 = local_24.nPos;
      *(HWND__ **)param_5 = param_1;
    }
  }
  uVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return (bool)uVar1;
}

// ==========================================================================
// PicList::SendScrollingStartEvent
// Address: 10086246   Size: 49 bytes
// Mangled: ?SendScrollingStartEvent@PicList@@YGXPAUHWND__@@_N1@Z
// ==========================================================================
/* void __stdcall PicList::SendScrollingStartEvent(struct HWND__ *,bool,bool) */

void PicList::SendScrollingStartEvent(HWND__ *param_1,bool param_2,bool param_3)

{
  HWND in_ECX;
  char in_DL;
  
  if (in_DL != '\0') {
    NotifyWinEvent(0x12,in_ECX,-6,0);
  }
  if ((char)param_1 != '\0') {
    NotifyWinEvent(0x12,in_ECX,-5,0);
  }
  return;
}

// ==========================================================================
// PicList::SendScrollingEndEvent
// Address: 1008627d   Size: 49 bytes
// Mangled: ?SendScrollingEndEvent@PicList@@YGXPAUHWND__@@_N1@Z
// ==========================================================================
/* void __stdcall PicList::SendScrollingEndEvent(struct HWND__ *,bool,bool) */

void PicList::SendScrollingEndEvent(HWND__ *param_1,bool param_2,bool param_3)

{
  HWND in_ECX;
  char in_DL;
  
  if (in_DL != '\0') {
    NotifyWinEvent(0x13,in_ECX,-6,0);
  }
  if ((char)param_1 != '\0') {
    NotifyWinEvent(0x13,in_ECX,-5,0);
  }
  return;
}

