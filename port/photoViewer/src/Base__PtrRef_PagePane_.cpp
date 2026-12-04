// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef_PagePane
#include "../compat.h"

// ==========================================================================
// Base::(void (*)(void))0
// Address: 1005781a   Size: 37 bytes
// Mangled: ??1?$PtrRef@VPagePane@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_PtrRef(void) */

void __thiscall Base__PtrRef_PagePane__dtor_PtrRef_PagePane(PtrRef_PagePane *self)

{
  code *pcVar1;
  int *piVar2;
  
  if (*(int *)self != 0) {
    piVar2 = (int *)(*(int *)self + 0x24);
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)self = 0;
  }
  return;
}


