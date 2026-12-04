// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindow
#include "../../types.h"

// ==========================================================================
// ATL::CWindow::ModifyStyle
// Address: 1005a3d0   Size: 55 bytes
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
// ATL::CWindow::GetWindowTextW
// Address: 1006ed79   Size: 58 bytes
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

