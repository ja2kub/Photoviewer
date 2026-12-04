// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ModularWindow::ContextMenu>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ModularWindow::ContextMenu>::PtrRef<ModularWindow::ContextMenu>
// Address: 180038488   Size: 42 bytes
// Mangled: ??0?$PtrRef@VContextMenu@ModularWindow@@@Base@@QEAA@PEAVContextMenu@ModularWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<class ModularWindow::ContextMenu>::PtrRef<class
   ModularWindow::ContextMenu>(class ModularWindow::ContextMenu * __ptr64) __ptr64 */

PtrRef<ModularWindow::ContextMenu> * __thiscall
Base::PtrRef<ModularWindow::ContextMenu>::PtrRef<ModularWindow::ContextMenu>
          (PtrRef<ModularWindow::ContextMenu> *this,ContextMenu *param_1)

{
  *(ContextMenu **)this = param_1;
  if (param_1 != (ContextMenu *)0x0) {
    (**(code **)(param_1->field_0x58 + 8))();
  }
  return this;
}

// ==========================================================================
// Base::PtrRef<ModularWindow::ContextMenu>::~PtrRef<ModularWindow::ContextMenu>
// Address: 180038abc   Size: 43 bytes
// Mangled: ??1?$PtrRef@VContextMenu@ModularWindow@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<class ModularWindow::ContextMenu>::~PtrRef<class
   ModularWindow::ContextMenu>(void) __ptr64 */

void __thiscall
Base::PtrRef<ModularWindow::ContextMenu>::~PtrRef<ModularWindow::ContextMenu>
          (PtrRef<ModularWindow::ContextMenu> *this)

{
  if (*(longlong *)this != 0) {
    (**(code **)(*(longlong *)(*(longlong *)this + 0x58) + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

