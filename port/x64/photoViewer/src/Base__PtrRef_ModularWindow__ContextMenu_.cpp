// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ModularWindow__ContextMenu>
#include "../types.h"

// ==========================================================================
// Base__PtrRef__ModularWindow_ContextMenu__PtrRef<ModularWindow__ContextMenu>
// Address: 180038488   Size: 42 bytes
// Mangled: ??0?$PtrRef@VContextMenu@ModularWindow@@@Base@@QEAA@PEAVContextMenu@ModularWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__class_ModularWindow_ContextMenu__PtrRef<class
   ModularWindow__ContextMenu>(class ModularWindow__ContextMenu * __ptr64) __ptr64 */

PtrRef__ModularWindow_ContextMenu * __thiscall
Base__PtrRef__ModularWindow_ContextMenu__PtrRef__ModularWindow_ContextMenu
          (PtrRef__ModularWindow_ContextMenu *self,ContextMenu *param_1)

{
  *(ContextMenu **)self = param_1;
  if (param_1 != (ContextMenu *)0x0) {
    (**(code **)(param_1->field_0x58 + 8))();
  }
  return self;
}

// ==========================================================================
// Base__PtrRef__ModularWindow_ContextMenu__~PtrRef<ModularWindow__ContextMenu>
// Address: 180038abc   Size: 43 bytes
// Mangled: ??1?$PtrRef@VContextMenu@ModularWindow@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__class_ModularWindow_ContextMenu__dtor_PtrRef<class
   ModularWindow__ContextMenu>(void) __ptr64 */

void __thiscall
Base__PtrRef__ModularWindow_ContextMenu__dtor_PtrRef__ModularWindow_ContextMenu
          (PtrRef__ModularWindow_ContextMenu *self)

{
  if (*(longlong *)self != 0) {
    (**(code **)(*(longlong *)(*(longlong *)self + 0x58) + 0x10))((void *)((*(longlong *)self + 0x58)));
    *(undefined8 *)self = 0;
  }
  return;
}

