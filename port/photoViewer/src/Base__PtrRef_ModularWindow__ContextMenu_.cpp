// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef_ModularWindow_ContextMenu
#include "../compat.h"

// ==========================================================================
// Base::PtrRef_ModularWindow_ContextMenu::PtrRef_ModularWindow_ContextMenu
// Address: 1000cf4a   Size: 45 bytes
// Mangled: ??0?$PtrRef@VContextMenu@ModularWindow@@@Base@@QAE@PAVContextMenu@ModularWindow@@@Z
// ==========================================================================
/* GhidraMethod_PtrRef(class GhidraStatic_ModularWindow_ContextMenu *) */

PtrRef_ModularWindow_ContextMenu * __thiscall
Base__PtrRef_ModularWindow_ContextMenu__PtrRef_ModularWindow_ContextMenu
          (PtrRef_ModularWindow_ContextMenu *self,ContextMenu *param_1)

{
  code *pcVar1;
  int *piVar2;
  
  *(ContextMenu **)self = param_1;
  if (param_1 != (ContextMenu *)0x0) {
    piVar2 = (int *)(param_1->pad_0x28 + 4);
    pcVar1 = *(code **)(*piVar2 + 4);
    __empty_global_delete();
    (*pcVar1)(piVar2);
  }
  return self;
}

// ==========================================================================
// Base::(void (*)(void))0
// Address: 1000cf7d   Size: 37 bytes
// Mangled: ??1?$PtrRef@VContextMenu@ModularWindow@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_PtrRef(void) */

void __thiscall
Base__PtrRef_ModularWindow_ContextMenu__dtor_PtrRef_ModularWindow_ContextMenu
          (PtrRef_ModularWindow_ContextMenu *self)

{
  code *pcVar1;
  int *piVar2;
  
  if (*(int *)self != 0) {
    piVar2 = (int *)(*(int *)self + 0x2c);
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)self = 0;
  }
  return;
}


