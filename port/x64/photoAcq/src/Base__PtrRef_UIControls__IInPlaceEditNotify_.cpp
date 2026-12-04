// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<UIControls__IInPlaceEditNotify>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<UIControls__IInPlaceEditNotify>::Release
// Address: 1800426a4   Size: 39 bytes
// Mangled: ?Release@?$PtrRef@UIInPlaceEditNotify@UIControls@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__PtrRef__structUIControls_IInPlaceEditNotify__Release(void) __ptr64
    */

void __thiscall
Base__PtrRef__UIControls_IInPlaceEditNotify__Release(PtrRef__UIControls_IInPlaceEditNotify *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 8))();
    *(undefined8 *)self = 0;
  }
  return;
}

