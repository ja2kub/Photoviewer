// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindow
#include "../../types.h"

// ==========================================================================
// ATL::CWindow::GetWindowTextW
// Address: 1800022f8   Size: 175 bytes
// Mangled: ?GetWindowTextW@CWindow@ATL@@QEBAHAEAV?$CSimpleStringT@G$0A@@2@@Z
// ==========================================================================
/* public: int __cdecl ATL::CWindow::GetWindowTextW(class ATL::CSimpleStringT<unsigned short,0> &
   __ptr64)const __ptr64 */

int __thiscall ATL::CWindow::GetWindowTextW(CWindow *this,CSimpleStringT<unsigned_short,0> *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = GetWindowTextLengthW(*(HWND *)this);
  iVar2 = iVar2 + 1;
  if ((int)(1U - *(int *)(*(longlong *)param_1 + -8) | *(int *)(*(longlong *)param_1 + -0xc) - iVar2
           ) < 0) {
    CSimpleStringT<unsigned_short,0>::PrepareWrite2(param_1,iVar2);
  }
  iVar3 = ::GetWindowTextW(*(HWND *)this,*(LPWSTR *)param_1,iVar2);
  iVar2 = iVar3;
  if (iVar3 == -1) {
    iVar3 = CSimpleStringT<unsigned_short,0>::StringLength(*(ushort **)param_1);
  }
  if ((iVar3 < 0) || (*(int *)(*(longlong *)param_1 + -0xc) < iVar3)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  *(int *)(*(longlong *)param_1 + -0x10) = iVar3;
  *(undefined2 *)(*(longlong *)param_1 + (longlong)iVar3 * 2) = 0;
  return iVar2;
}

// ==========================================================================
// ATL::CWindow::GetParent
// Address: 180029188   Size: 36 bytes
// Mangled: ?GetParent@CWindow@ATL@@QEBA?AV12@XZ
// ==========================================================================
/* public: class ATL::CWindow __cdecl ATL::CWindow::GetParent(void)const __ptr64 */

void __thiscall ATL::CWindow::GetParent(CWindow *this)

{
  HWND pHVar1;
  undefined8 *in_RDX;
  
  pHVar1 = ::GetParent(*(HWND *)this);
  *in_RDX = pHVar1;
  return;
}

// ==========================================================================
// ATL::CWindow::ModifyStyle
// Address: 180032f0c   Size: 101 bytes
// Mangled: ?ModifyStyle@CWindow@ATL@@QEAAHKKI@Z
// ==========================================================================
/* public: int __cdecl ATL::CWindow::ModifyStyle(unsigned long,unsigned long,unsigned int) __ptr64
    */

int __thiscall ATL::CWindow::ModifyStyle(CWindow *this,ulong param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  uint dwNewLong;
  
  uVar1 = GetWindowLongW(*(HWND *)this,-0x10);
  dwNewLong = ~param_1 & uVar1 | param_2;
  if (uVar1 != dwNewLong) {
    SetWindowLongW(*(HWND *)this,-0x10,dwNewLong);
  }
  return (int)(uVar1 != dwNewLong);
}

// ==========================================================================
// ATL::CWindow::ClientToScreen
// Address: 18006e754   Size: 65 bytes
// Mangled: ?ClientToScreen@CWindow@ATL@@QEBAHPEAUtagRECT@@@Z
// ==========================================================================
/* public: int __cdecl ATL::CWindow::ClientToScreen(struct tagRECT * __ptr64)const __ptr64 */

int __thiscall ATL::CWindow::ClientToScreen(CWindow *this,tagRECT *param_1)

{
  BOOL BVar1;
  int iVar2;
  
  BVar1 = ::ClientToScreen(*(HWND *)this,(LPPOINT)param_1);
  iVar2 = 0;
  if (BVar1 != 0) {
    iVar2 = ::ClientToScreen(*(HWND *)this,(LPPOINT)&param_1->right);
  }
  return iVar2;
}

