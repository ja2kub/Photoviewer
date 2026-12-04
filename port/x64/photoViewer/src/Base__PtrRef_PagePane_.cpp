// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<PagePane>
#include "../types.h"

// ==========================================================================
// Base__PtrRef__PagePane__~PtrRef<PagePane>
// Address: 180068348   Size: 43 bytes
// Mangled: ??1?$PtrRef@VPagePane@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__class_PagePane__dtor_PtrRef__class_PagePane(void) __ptr64 */

void __thiscall Base__PtrRef__PagePane__dtor_PtrRef__PagePane(PtrRef__PagePane *self)

{
  if (*(longlong *)self != 0) {
    (**(code **)(*(longlong *)(*(longlong *)self + 0x48) + 0x10))((void *)((*(longlong *)self + 0x48)));
    *(undefined8 *)self = 0;
  }
  return;
}

