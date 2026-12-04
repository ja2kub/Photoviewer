// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef_OpenThreadProc
#include "../compat.h"

// ==========================================================================
// Base::(void (*)(void))0
// Address: 10026152   Size: 34 bytes
// Mangled: ??1?$PtrRef@VOpenThreadProc@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_PtrRef(void) */

void __thiscall Base__PtrRef_OpenThreadProc__dtor_PtrRef_OpenThreadProc(PtrRef_OpenThreadProc *self)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = *(int **)self;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 4);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)self = 0;
  }
  return;
}


