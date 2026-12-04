// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<IShellItemWatcherCookie>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<IShellItemWatcherCookie>::PtrRef<IShellItemWatcherCookie>
// Address: 10026123   Size: 41 bytes
// Mangled: ??0?$PtrRef@UIShellItemWatcherCookie@@@Base@@QAE@PAUIShellItemWatcherCookie@@@Z
// ==========================================================================
/* public: __thiscall Base::PtrRef<struct IShellItemWatcherCookie>::PtrRef<struct
   IShellItemWatcherCookie>(struct IShellItemWatcherCookie *) */

PtrRef<IShellItemWatcherCookie> * __thiscall
Base::PtrRef<IShellItemWatcherCookie>::PtrRef<IShellItemWatcherCookie>
          (PtrRef<IShellItemWatcherCookie> *this,IShellItemWatcherCookie *param_1)

{
  code *pcVar1;
  
  *(IShellItemWatcherCookie **)this = param_1;
  if (param_1 != (IShellItemWatcherCookie *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_1;
    __empty_global_delete();
    (*pcVar1)(param_1);
  }
  return this;
}

// ==========================================================================
// Base::PtrRef<IShellItemWatcherCookie>::operator=
// Address: 1002617a   Size: 65 bytes
// Mangled: ??4?$PtrRef@UIShellItemWatcherCookie@@@Base@@QAEAAV01@PAUIShellItemWatcherCookie@@@Z
// ==========================================================================
/* public: class Base::PtrRef<struct IShellItemWatcherCookie> & __thiscall Base::PtrRef<struct
   IShellItemWatcherCookie>::operator=(struct IShellItemWatcherCookie *) */

PtrRef<struct_IShellItemWatcherCookie> * __thiscall
Base::PtrRef<IShellItemWatcherCookie>::operator=
          (PtrRef<IShellItemWatcherCookie> *this,IShellItemWatcherCookie *param_1)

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
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 4);
    __empty_global_delete();
    (*pcVar1)(piVar3);
  }
  *(IShellItemWatcherCookie **)this = param_1;
  return (PtrRef<struct_IShellItemWatcherCookie> *)this;
}

