// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<IModularWindow>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<IModularWindow>::~PtrRef<IModularWindow>
// Address: 100263e8   Size: 84 bytes
// Mangled: ??1?$PtrRef@UIModularWindow@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<struct IModularWindow>::~PtrRef<struct IModularWindow>(void) */

void __thiscall Base::PtrRef<IModularWindow>::~PtrRef<IModularWindow>(PtrRef<IModularWindow> *this)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c198;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar3,uVar2);
    *(undefined4 *)this = 0;
  }
  ExceptionList = local_10;
  return;
}

