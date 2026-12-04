// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellItemWatcher
#include "../types.h"

// ==========================================================================
// ShellItemWatcher__Watch
// Address: 1800255f0   Size: 310 bytes
// Mangled: ?Watch@ShellItemWatcher@@QEAAXPEAUIShellItem@@PEAPEAUIShellItemWatcherCookie@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ShellItemWatcher__Watch(struct IShellItem * __ptr64,struct
   IShellItemWatcherCookie * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ShellItemWatcher__Watch
          (ShellItemWatcher *self,IShellItem *param_1,IShellItemWatcherCookie **param_2)

{
  NotificationWindow *pNVar1;
  int iVar2;
  ULONG UVar3;
  NotificationWindow *pNVar4;
  IShellItemWatcherCookie *pIVar5;
  LPCITEMIDLIST local_res8;
  SHChangeNotifyEntry local_28;
  
  if (*(longlong *)self == 0) {
    pNVar4 = NotificationWindow__Create(self);
    pNVar1 = *(NotificationWindow **)self;
    if (pNVar1 != pNVar4) {
      if (pNVar1 != (NotificationWindow *)0x0) {
        ((code *)pNVar1->vftable->_vector_deleting_destructor_)(pNVar1,1);
      }
      *(NotificationWindow **)self = pNVar4;
    }
  }
  local_res8 = GhidraCast<LPCITEMIDLIST>(0x0);
  iVar2 = SHGetIDListFromObject(param_1,&local_res8);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_28.fRecursive = 0;
  local_28.pidl = local_res8;
  UVar3 = SHChangeNotifyRegister(*(HWND *)(*(longlong *)self + 8),0x8003,0x2005,0x401,1,&local_28);
  if (UVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  pIVar5 = BasePrivate__New(0x20,true);
  if (pIVar5 == (IShellItemWatcherCookie *)0x0) {
    pIVar5 = (IShellItemWatcherCookie *)0x0;
  }
  else {
    *(undefined4 *)(pIVar5 + 0x10) = 0;
    *(undefined ***)pIVar5 = &ShellItemWatcherCookie___vftable__for__IShellItemWatcherCookie__;
    *(undefined ***)(pIVar5 + 8) = &ShellItemWatcherCookie___vftable__for__Base__RefCountBase__;
    *(ULONG *)(pIVar5 + 0x18) = UVar3;
    if (pIVar5 != (IShellItemWatcherCookie *)0x0) {
      (*(code *)**(undefined8 **)pIVar5)(pIVar5);
    }
  }
  *param_2 = pIVar5;
  CoTaskMemFree(local_res8);
  return;
}

