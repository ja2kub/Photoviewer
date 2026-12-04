// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ModularWindow::ContextMenu>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ModularWindow::ContextMenu>::PtrRef<ModularWindow::ContextMenu>
// Address: 1000cf4a   Size: 45 bytes
// Mangled: ??0?$PtrRef@VContextMenu@ModularWindow@@@Base@@QAE@PAVContextMenu@ModularWindow@@@Z
// ==========================================================================
/* public: __thiscall Base::PtrRef<class ModularWindow::ContextMenu>::PtrRef<class
   ModularWindow::ContextMenu>(class ModularWindow::ContextMenu *) */

PtrRef<ModularWindow::ContextMenu> * __thiscall
Base::PtrRef<ModularWindow::ContextMenu>::PtrRef<ModularWindow::ContextMenu>
          (PtrRef<ModularWindow::ContextMenu> *this,ContextMenu *param_1)

{
  code *pcVar1;
  int *piVar2;
  
  *(ContextMenu **)this = param_1;
  if (param_1 != (ContextMenu *)0x0) {
    piVar2 = (int *)(param_1->pad_0x28 + 4);
    pcVar1 = *(code **)(*piVar2 + 4);
    __empty_global_delete();
    (*pcVar1)(piVar2);
  }
  return this;
}

// ==========================================================================
// Base::PtrRef<ModularWindow::ContextMenu>::~PtrRef<ModularWindow::ContextMenu>
// Address: 1000cf7d   Size: 37 bytes
// Mangled: ??1?$PtrRef@VContextMenu@ModularWindow@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class ModularWindow::ContextMenu>::~PtrRef<class
   ModularWindow::ContextMenu>(void) */

void __thiscall
Base::PtrRef<ModularWindow::ContextMenu>::~PtrRef<ModularWindow::ContextMenu>
          (PtrRef<ModularWindow::ContextMenu> *this)

{
  code *pcVar1;
  int *piVar2;
  
  if (*(int *)this != 0) {
    piVar2 = (int *)(*(int *)this + 0x2c);
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)this = 0;
  }
  return;
}

