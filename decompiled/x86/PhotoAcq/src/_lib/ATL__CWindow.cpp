// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindow
#include "../../types.h"

// ==========================================================================
// ATL::CWindow::GetWindowTextW
// Address: 100312c3   Size: 58 bytes
// Mangled: ?GetWindowTextW@CWindow@ATL@@QBEHAAV?$CSimpleStringT@G$0A@@2@@Z
// ==========================================================================
/* public: int __thiscall ATL::CWindow::GetWindowTextW(class ATL::CSimpleStringT<unsigned short,0>
   &)const  */

int __thiscall ATL::CWindow::GetWindowTextW(CWindow *this,CSimpleStringT<unsigned_short,0> *param_1)

{
  int iVar1;
  LPWSTR lpString;
  
  iVar1 = GetWindowTextLengthW(*(HWND *)this);
  lpString = (LPWSTR)CSimpleStringT<unsigned_short,0>::GetBuffer(param_1,iVar1 + 1);
  iVar1 = ::GetWindowTextW(*(HWND *)this,lpString,iVar1 + 1);
  CSimpleStringT<unsigned_short,0>::ReleaseBuffer(param_1,iVar1);
  return iVar1;
}

// ==========================================================================
// ATL::CWindow::CenterWindow
// Address: 10038fee   Size: 402 bytes
// Mangled: ?CenterWindow@CWindow@ATL@@QAEHPAUHWND__@@@Z
// ==========================================================================
/* public: int __thiscall ATL::CWindow::CenterWindow(struct HWND__ *) */

int __thiscall ATL::CWindow::CenterWindow(CWindow *this,HWND__ *param_1)

{
  uint uVar1;
  HMONITOR hMonitor;
  BOOL BVar2;
  HWND pHVar3;
  int iVar4;
  LONG Y;
  int iVar5;
  LONG X;
  tagMONITORINFO local_64;
  tagRECT local_3c;
  tagRECT local_2c;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  uVar1 = GetWindowLongW(*(HWND *)this,-0x10);
  if (param_1 == (HWND__ *)0x0) {
    if ((uVar1 & 0x40000000) == 0) {
      param_1 = GetWindow(*(HWND *)this,4);
    }
    else {
      param_1 = GetParent(*(HWND *)this);
    }
  }
  GetWindowRect(*(HWND *)this,&local_3c);
  if ((uVar1 & 0x40000000) == 0) {
    if (param_1 == (HWND)0x0) {
LAB_10039068:
      pHVar3 = *(HWND *)this;
    }
    else {
      uVar1 = GetWindowLongW(param_1,-0x10);
      if ((uVar1 & 0x30000000) != 0x10000000) {
        param_1 = (HWND)0x0;
        goto LAB_10039068;
      }
      pHVar3 = param_1;
    }
    hMonitor = MonitorFromWindow(pHVar3,2);
    if (hMonitor == (HMONITOR)0x0) goto LAB_1003916f;
    local_64.cbSize = 0x28;
    BVar2 = GetMonitorInfoW(hMonitor,&local_64);
    if (BVar2 == 0) goto LAB_1003916f;
    local_1c.left = local_64.rcWork.left;
    local_1c.top = local_64.rcWork.top;
    local_1c.right = local_64.rcWork.right;
    local_1c.bottom = local_64.rcWork.bottom;
    if (param_1 == (HWND)0x0) {
      local_2c.left = local_64.rcWork.left;
      local_2c.top = local_64.rcWork.top;
      local_2c.right = local_64.rcWork.right;
      local_2c.bottom = local_64.rcWork.bottom;
    }
    else {
      GetWindowRect(param_1,&local_2c);
    }
  }
  else {
    pHVar3 = GetParent(*(HWND *)this);
    GetClientRect(pHVar3,&local_1c);
    GetClientRect(param_1,&local_2c);
    MapWindowPoints(param_1,pHVar3,(LPPOINT)&local_2c,2);
  }
  iVar4 = local_3c.bottom - local_3c.top;
  iVar5 = local_3c.right - local_3c.left;
  X = (local_2c.right + local_2c.left) / 2 - iVar5 / 2;
  Y = (local_2c.bottom + local_2c.top) / 2 - iVar4 / 2;
  if (X < local_1c.left) {
    X = local_1c.left;
  }
  else if (local_1c.right < X + iVar5) {
    X = local_1c.right - iVar5;
  }
  if (Y < local_1c.top) {
    Y = local_1c.top;
  }
  else if (local_1c.bottom < Y + iVar4) {
    Y = local_1c.bottom - iVar4;
  }
  SetWindowPos(*(HWND *)this,(HWND)0x0,X,Y,-1,-1,0x15);
LAB_1003916f:
  iVar4 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return iVar4;
}

// ==========================================================================
// ATL::CWindow::Create
// Address: 10049916   Size: 80 bytes
// Mangled: ?Create@CWindow@ATL@@QAEPAUHWND__@@PBGPAU3@V_U_RECT@2@0KKV_U_MENUorID@2@PAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL::CWindow::Create(unsigned short const *,struct HWND__
   *,class ATL::_U_RECT,unsigned short const *,unsigned long,unsigned long,class
   ATL::_U_MENUorID,void *) */

HWND__ * __thiscall
ATL::CWindow::Create
          (CWindow *this,LPCWSTR param_1,HWND param_2,tagRECT *param_4,undefined4 param_5,
          DWORD param_6,DWORD param_7,HMENU param_8)

{
  HWND pHVar1;
  
  if (param_4 == (tagRECT *)0x0) {
    param_4 = &rcDefault;
  }
  pHVar1 = _IsolationAwareCreateWindowExW_48
                     (param_7,param_1,(LPCWSTR)0x0,param_6,param_4->left,param_4->top,
                      param_4->right - param_4->left,param_4->bottom - param_4->top,param_2,param_8,
                      DAT_100a5098);
  *(HWND *)this = pHVar1;
  return pHVar1;
}

// ==========================================================================
// ATL::CWindow::ModifyStyle
// Address: 1004996c   Size: 55 bytes
// Mangled: ?ModifyStyle@CWindow@ATL@@QAEHKKI@Z
// ==========================================================================
/* public: int __thiscall ATL::CWindow::ModifyStyle(unsigned long,unsigned long,unsigned int) */

int __thiscall ATL::CWindow::ModifyStyle(CWindow *this,ulong param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  uint dwNewLong;
  
  uVar1 = GetWindowLongW(*(HWND *)this,-0x10);
  dwNewLong = ~param_1 & uVar1 | param_2;
  if (uVar1 != dwNewLong) {
    SetWindowLongW(*(HWND *)this,-0x10,dwNewLong);
  }
  return (uint)(uVar1 != dwNewLong);
}

// ==========================================================================
// ATL::CWindow::ModifyStyleEx
// Address: 100519be   Size: 49 bytes
// Mangled: ?ModifyStyleEx@CWindow@ATL@@QAEHKKI@Z
// ==========================================================================
/* public: int __thiscall ATL::CWindow::ModifyStyleEx(unsigned long,unsigned long,unsigned int) */

int __thiscall ATL::CWindow::ModifyStyleEx(CWindow *this,ulong param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  uint dwNewLong;
  
  uVar1 = GetWindowLongW(*(HWND *)this,-0x14);
  dwNewLong = uVar1 & 0xffbfffff;
  if (uVar1 != dwNewLong) {
    SetWindowLongW(*(HWND *)this,-0x14,dwNewLong);
  }
  return (uint)(uVar1 != dwNewLong);
}

// ==========================================================================
// ATL::CWindow::GetDlgItemTextW
// Address: 1005a6ce   Size: 85 bytes
// Mangled: ?GetDlgItemTextW@CWindow@ATL@@QBEIHAAV?$CSimpleStringT@G$0A@@2@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CWindow::GetDlgItemTextW(int,class
   ATL::CSimpleStringT<unsigned short,0> &)const  */

uint __thiscall
ATL::CWindow::GetDlgItemTextW(CWindow *this,int param_1,CSimpleStringT<unsigned_short,0> *param_2)

{
  HWND hWnd;
  int iVar1;
  LPWSTR lpString;
  uint uVar2;
  
  hWnd = GetDlgItem(*(HWND *)this,0x430);
  if (hWnd == (HWND)0x0) {
    CSimpleStringT<unsigned_short,0>::Empty(param_2);
    uVar2 = 0;
  }
  else {
    iVar1 = GetWindowTextLengthW(hWnd);
    lpString = (LPWSTR)CSimpleStringT<unsigned_short,0>::GetBuffer(param_2,iVar1 + 1);
    uVar2 = ::GetWindowTextW(hWnd,lpString,iVar1 + 1);
    CSimpleStringT<unsigned_short,0>::ReleaseBuffer(param_2,uVar2);
  }
  return uVar2;
}

