// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindow
#include "../../types.h"

// ==========================================================================
// ATL__CWindow__GetDlgItem
// Address: 180014ca0   Size: 39 bytes
// Mangled: ?GetDlgItem@CWindow@ATL@@QEBA?AV12@H@Z
// ==========================================================================
/* public: class ATL__CWindow __cdecl ATL__CWindow__GetDlgItem(int)const __ptr64 */

undefined8 * __thiscall ATL__CWindow__GetDlgItem(CWindow *self,int param_1)

{
  HWND pHVar1;
  undefined4 in_register_00000014;
  int in_R8D;
  
  pHVar1 = ::GetDlgItem(*(HWND *)self,in_R8D);
  *(undefined8 *)CONCAT44(in_register_00000014,param_1) = pHVar1;
  return (undefined8 *)CONCAT44(in_register_00000014,param_1);
}

// ==========================================================================
// ATL__CWindow__GetWindowTextW
// Address: 180015b3c   Size: 125 bytes
// Mangled: ?GetWindowTextW@CWindow@ATL@@QEBAHAEAV?$CSimpleStringT@G$0A@@2@@Z
// ==========================================================================
/* public: int __cdecl ATL__CWindow__GetWindowTextW(class ATL__CSimpleStringT__unsignedshort_0 &
   __ptr64)const __ptr64 */

int __thiscall ATL__CWindow__GetWindowTextW(CWindow *self,CSimpleStringT__unsigned_short_0 *param_1)

{
  int iVar1;
  
  iVar1 = GetWindowTextLengthW(*(HWND *)self);
  iVar1 = iVar1 + 1;
  if ((int)(1U - *(int *)(*(longlong *)param_1 + -8) | *(int *)(*(longlong *)param_1 + -0xc) - iVar1
           ) < 0) {
    CSimpleStringT__unsigned_short_0__PrepareWrite2(param_1,iVar1);
  }
  iVar1 = ::GetWindowTextW(*(HWND *)self,*(LPWSTR *)param_1,iVar1);
  CSimpleStringT__unsigned_short_0__ReleaseBuffer(param_1,iVar1);
  return iVar1;
}

// ==========================================================================
// ATL__CWindow__CenterWindow
// Address: 18002d25c   Size: 605 bytes
// Mangled: ?CenterWindow@CWindow@ATL@@QEAAHPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: int __cdecl ATL__CWindow__CenterWindow(struct HWND__ * __ptr64) __ptr64 */

int __thiscall ATL__CWindow__CenterWindow(CWindow *self,HWND__ *param_1)

{
  uint uVar1;
  BOOL BVar2;
  HMONITOR hMonitor;
  HWND pHVar3;
  LONG X;
  LONG Y;
  int iVar4;
  int iVar5;
  undefined1 auStackY_b8[32];
  tagRECT local_78;
  tagRECT local_68;
  tagRECT local_58;
  tagMONITORINFO local_48;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_b8;
  uVar1 = GetWindowLongW(*(HWND *)self,-0x10);
  if (param_1 == (HWND__ *)0x0) {
    if ((uVar1 >> 0x1e & 1) == 0) {
      param_1 = GetWindow(*(HWND *)self,4);
    }
    else {
      param_1 = ::GetParent(*(HWND *)self);
    }
  }
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  GetWindowRect(*(HWND *)self,&local_58);
  local_78.left = 0;
  local_78.top = 0;
  local_78.right = 0;
  local_78.bottom = 0;
  local_68.left = 0;
  local_68.top = 0;
  local_68.right = 0;
  local_68.bottom = 0;
  if ((uVar1 >> 0x1e & 1) == 0) {
    pHVar3 = param_1;
    if (param_1 == (HWND)0x0) {
LAB_18002d329:
      param_1 = *(HWND__ **)self;
    }
    else {
      uVar1 = GetWindowLongW(param_1,-0x10);
      if ((uVar1 & 0x30000000) != 0x10000000) {
        pHVar3 = (HWND)0x0;
        goto LAB_18002d329;
      }
    }
    hMonitor = MonitorFromWindow(param_1,2);
    if (hMonitor != (HMONITOR)0x0) {
      local_48.rcWork.bottom = 0;
      local_48.dwFlags = 0;
      local_48.rcMonitor.top = 0;
      local_48.rcMonitor.right = 0;
      local_48.cbSize = 0x28;
      local_48.rcMonitor.left = 0;
      local_48.rcMonitor.bottom = 0;
      local_48.rcWork.left = 0;
      local_48.rcWork.top = 0;
      local_48.rcWork.right = 0;
      BVar2 = GetMonitorInfoW(hMonitor,&local_48);
      if (BVar2 != 0) {
        local_78.left = local_48.rcWork.left;
        local_78.top = local_48.rcWork.top;
        local_78.right = local_48.rcWork.right;
        local_78.bottom = local_48.rcWork.bottom;
        if (pHVar3 == (HWND)0x0) {
          local_68.left = local_48.rcWork.left;
          local_68.top = local_48.rcWork.top;
          local_68.right = local_48.rcWork.right;
          local_68.bottom = local_48.rcWork.bottom;
        }
        else {
          GetWindowRect(pHVar3,&local_68);
        }
        goto LAB_18002d3ff;
      }
    }
    BVar2 = 0;
  }
  else {
    pHVar3 = ::GetParent(*(HWND *)self);
    GetClientRect(pHVar3,&local_78);
    GetClientRect(param_1,&local_68);
    MapWindowPoints(param_1,pHVar3,(LPPOINT)&local_68,2);
LAB_18002d3ff:
    iVar4 = local_58.right - local_58.left;
    iVar5 = local_58.bottom - local_58.top;
    X = (local_68.right + local_68.left) / 2 - iVar4 / 2;
    Y = (local_68.bottom + local_68.top) / 2 - iVar5 / 2;
    if (X < local_78.left) {
      X = local_78.left;
    }
    else if (local_78.right < X + iVar4) {
      X = local_78.right - iVar4;
    }
    if (Y < local_78.top) {
      Y = local_78.top;
    }
    else if (local_78.bottom < Y + iVar5) {
      Y = local_78.bottom - iVar5;
    }
    BVar2 = SetWindowPos(*(HWND *)self,(HWND)0x0,X,Y,-1,-1,0x15);
  }
  return BVar2;
}

// ==========================================================================
// ATL__CWindow__Create
// Address: 18003ce24   Size: 133 bytes
// Mangled: ?Create@CWindow@ATL@@QEAAPEAUHWND__@@PEBGPEAU3@V_U_RECT@2@0KKV_U_MENUorID@2@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL__CWindow__Create(unsigned short const *
   __ptr64,struct HWND__ * __ptr64,class ATL___U_RECT,unsigned short const * __ptr64,unsigned
   long,unsigned long,class ATL___U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
ATL__CWindow__Create
          (CWindow *self,LPCWSTR param_1,HWND param_2,tagRECT *param_4,undefined8 param_5,
          DWORD param_6,DWORD param_7,HMENU param_8)

{
  tagRECT *ptVar1;
  HWND pHVar2;
  ULONG_PTR in_stack_fffffffffffffff0;
  
  ptVar1 = &rcDefault;
  if (param_4 != (tagRECT *)0x0) {
    ptVar1 = param_4;
  }
  pHVar2 = IsolationAwareCreateWindowExW
                     (param_7,param_1,(LPCWSTR)0x0,param_6,ptVar1->left,ptVar1->top,
                      ptVar1->right - ptVar1->left,ptVar1->bottom - ptVar1->top,param_2,param_8,
                      DAT_1800cebb8,in_stack_fffffffffffffff0);
  *(HWND *)self = pHVar2;
  return pHVar2;
}

// ==========================================================================
// ATL__CWindow__GetParent
// Address: 18003e168   Size: 36 bytes
// Mangled: ?GetParent@CWindow@ATL@@QEBA?AV12@XZ
// ==========================================================================
/* public: class ATL__CWindow __cdecl ATL__CWindow__GetParent(void)const __ptr64 */

void __thiscall ATL__CWindow__GetParent(CWindow *self)

{
  HWND pHVar1;
  undefined8 *in_RDX;
  
  pHVar1 = ::GetParent(*(HWND *)self);
  *in_RDX = pHVar1;
  return;
}

// ==========================================================================
// ATL__CWindow__ModifyStyle
// Address: 18003ee48   Size: 101 bytes
// Mangled: ?ModifyStyle@CWindow@ATL@@QEAAHKKI@Z
// ==========================================================================
/* public: int __cdecl ATL__CWindow__ModifyStyle(unsigned long,unsigned long,unsigned int) __ptr64
    */

int __thiscall ATL__CWindow__ModifyStyle(CWindow *self,ulong param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  uint dwNewLong;
  
  uVar1 = GetWindowLongW(*(HWND *)self,-0x10);
  dwNewLong = ~param_1 & uVar1 | param_2;
  if (uVar1 != dwNewLong) {
    SetWindowLongW(*(HWND *)self,-0x10,dwNewLong);
  }
  return (int)(uVar1 != dwNewLong);
}

// ==========================================================================
// ATL__CWindow__ModifyStyleEx
// Address: 18004a560   Size: 77 bytes
// Mangled: ?ModifyStyleEx@CWindow@ATL@@QEAAHKKI@Z
// ==========================================================================
/* public: int __cdecl ATL__CWindow__ModifyStyleEx(unsigned long,unsigned long,unsigned int) __ptr64
    */

int __thiscall ATL__CWindow__ModifyStyleEx(CWindow *self,ulong param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  uint dwNewLong;
  
  uVar1 = GetWindowLongW(*(HWND *)self,-0x14);
  dwNewLong = uVar1 & 0xffbfffff;
  if (uVar1 != dwNewLong) {
    SetWindowLongW(*(HWND *)self,-0x14,dwNewLong);
  }
  return (int)(uVar1 != dwNewLong);
}

// ==========================================================================
// ATL__CWindow__GetDlgItemTextW
// Address: 180054fb8   Size: 156 bytes
// Mangled: ?GetDlgItemTextW@CWindow@ATL@@QEBAIHAEAV?$CSimpleStringT@G$0A@@2@@Z
// ==========================================================================
/* public: unsigned int __cdecl ATL__CWindow__GetDlgItemTextW(int,class ATL__CSimpleStringT<unsigned
   short,0> & __ptr64)const __ptr64 */

uint __thiscall
ATL__CWindow__GetDlgItemTextW(CWindow *self,int param_1,CSimpleStringT__unsigned_short_0 *param_2)

{
  HWND hWnd;
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 local_res20;
  
  puVar3 = (undefined8 *)GetDlgItem(self,(int)local_res20);
  hWnd = (HWND)*puVar3;
  if (hWnd == (HWND)0x0) {
    CSimpleStringT__unsigned_short_0__Empty(param_2);
    uVar2 = 0;
  }
  else {
    iVar1 = GetWindowTextLengthW(hWnd);
    iVar1 = iVar1 + 1;
    if ((int)(1U - *(int *)(*(longlong *)param_2 + -8) |
             *(int *)(*(longlong *)param_2 + -0xc) - iVar1) < 0) {
      CSimpleStringT__unsigned_short_0__PrepareWrite2(param_2,iVar1);
    }
    uVar2 = ::GetWindowTextW(hWnd,*(LPWSTR *)param_2,iVar1);
    CSimpleStringT__unsigned_short_0__ReleaseBuffer(param_2,uVar2);
  }
  return uVar2;
}

