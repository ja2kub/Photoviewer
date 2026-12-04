// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr_ShellEaselRunHelper
#include "../compat.h"

// ==========================================================================
// Base::(void (*)(void))0
// Address: 10026886   Size: 44 bytes
// Mangled: ??1?$Ptr@VShellEaselRunHelper@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_Ptr(void) */

void __thiscall
Base__Ptr_ShellEaselRunHelper__dtor_Ptr_ShellEaselRunHelper(Ptr_ShellEaselRunHelper *self)

{
  void *pvVar1;
  
  pvVar1 = *(void **)self;
  if (pvVar1 != (void *)0x0) {
    PtrRef_ModularWindowClient__Release((PtrRef_ModularWindowClient *)((int)pvVar1 + 8));
    PtrRef_ModularWindowClient__Release((PtrRef_ModularWindowClient *)((int)pvVar1 + 4));
    operator_delete(pvVar1,0xc);
    *(undefined4 *)self = 0;
  }
  return;
}


