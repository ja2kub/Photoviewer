// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindow
#include "../../types.h"

// ==========================================================================
// ATL__CWindow__GetWindowTextW
// Address: 1800022f8   Size: 175 bytes
// Mangled: ?GetWindowTextW@CWindow@ATL@@QEBAHAEAV?$CSimpleStringT@G$0A@@2@@Z
// ==========================================================================
/* public: int __cdecl ATL__CWindow__GetWindowTextW(class ATL__CSimpleStringT__unsigned_short_0 &
   __ptr64)const __ptr64 */

int __thiscall ATL__CWindow__GetWindowTextW(CWindow *self,CSimpleStringT__unsigned_short_0 *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = GetWindowTextLengthW(*(HWND *)self);
  iVar2 = iVar2 + 1;
  if ((int)(1U - *(int *)(*(longlong *)param_1 + -8) | *(int *)(*(longlong *)param_1 + -0xc) - iVar2
           ) < 0) {
    CSimpleStringT__unsigned_short_0__PrepareWrite2(param_1,iVar2);
  }
  iVar3 = ::GetWindowTextW(*(HWND *)self,*(LPWSTR *)param_1,iVar2);
  iVar2 = iVar3;
  if (iVar3 == -1) {
    iVar3 = CSimpleStringT__unsigned_short_0__StringLength(*(ushort **)param_1);
  }
  if ((iVar3 < 0) || (*(int *)(*(longlong *)param_1 + -0xc) < iVar3)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    iVar2 = (((code *)pcVar1))();
    return iVar2;
  }
  *(int *)(*(longlong *)param_1 + -0x10) = iVar3;
  *(undefined2 *)(*(longlong *)param_1 + (longlong)iVar3 * 2) = 0;
  return iVar2;
}

// ==========================================================================
// ATL__CWindow__GetParent
// Address: 180029188   Size: 36 bytes
// Mangled: ?GetParent@CWindow@ATL@@QEBA?AV12@XZ
// ==========================================================================
/* public: class ATL__CWindow __cdecl ATL__CWindow__GetParent(void)const __ptr64 */

undefined8 * __thiscall ATL__CWindow__GetParent(CWindow *self)

{
  static thread_local HWND s_parent;
  s_parent = ::GetParent(*(HWND *)self);
  return (undefined8 *)&s_parent;
}

// ==========================================================================
// ATL__CWindow__ModifyStyle
// Address: 180032f0c   Size: 101 bytes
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
// ATL__CWindow__ClientToScreen
// Address: 18006e754   Size: 65 bytes
// Mangled: ?ClientToScreen@CWindow@ATL@@QEBAHPEAUtagRECT@@@Z
// ==========================================================================
/* public: int __cdecl ATL__CWindow__ClientToScreen(struct tagRECT * __ptr64)const __ptr64 */

int __thiscall ATL__CWindow__ClientToScreen(CWindow *self,tagRECT *param_1)

{
  BOOL BVar1;
  int iVar2;
  
  BVar1 = ::ClientToScreen(*(HWND *)self,(LPPOINT)param_1);
  iVar2 = 0;
  if (BVar1 != 0) {
    iVar2 = ::ClientToScreen(*(HWND *)self,(LPPOINT)&param_1->right);
  }
  return iVar2;
}

