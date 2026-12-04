// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef_IShellItemWatcherCookie
#include "../compat.h"

// ==========================================================================
// Base::PtrRef_IShellItemWatcherCookie::PtrRef_IShellItemWatcherCookie
// Address: 10026123   Size: 41 bytes
// Mangled: ??0?$PtrRef@UIShellItemWatcherCookie@@@Base@@QAE@PAUIShellItemWatcherCookie@@@Z
// ==========================================================================
/* GhidraMethod_PtrRef(struct IShellItemWatcherCookie *) */

PtrRef_IShellItemWatcherCookie * __thiscall
Base__PtrRef_IShellItemWatcherCookie__PtrRef_IShellItemWatcherCookie
          (PtrRef_IShellItemWatcherCookie *self,IShellItemWatcherCookie *param_1)

{
  code *pcVar1;
  
  *(IShellItemWatcherCookie **)self = param_1;
  if (param_1 != (IShellItemWatcherCookie *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_1;
    __empty_global_delete();
    (*pcVar1)(param_1);
  }
  return self;
}

// ==========================================================================
// Base::PtrRef_IShellItemWatcherCookie__operator_assign
// Address: 1002617a   Size: 65 bytes
// Mangled: ??4?$PtrRef@UIShellItemWatcherCookie@@@Base@@QAEAAV01@PAUIShellItemWatcherCookie@@@Z
// ==========================================================================
/* public: class Base::PtrRef<struct IShellItemWatcherCookie> & __thiscall Base::PtrRef<struct
   IShellItemWatcherCookie>::operator=(struct IShellItemWatcherCookie *) */

PtrRef_struct_IShellItemWatcherCookie * __thiscall
GhidraMethod_PtrRef_IShellItemWatcherCookie__operator_assign(PtrRef_IShellItemWatcherCookie *self,IShellItemWatcherCookie *param_1)

{
  code *pcVar1;
  IShellItemWatcherCookie *pIVar2;
  int *piVar3;
  
  if (param_1 != (IShellItemWatcherCookie *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_1;
    pIVar2 = param_1;
    __empty_global_delete();
    (*pcVar1)(pIVar2);
  }
  piVar3 = *(int **)self;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 4);
    __empty_global_delete();
    (*pcVar1)(piVar3);
  }
  *(IShellItemWatcherCookie **)self = param_1;
  return (PtrRef_struct_IShellItemWatcherCookie *)self;
}


