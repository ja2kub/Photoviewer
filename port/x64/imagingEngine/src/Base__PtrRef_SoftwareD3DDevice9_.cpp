// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<SoftwareD3DDevice9>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
// Address: 180004724   Size: 39 bytes
// Mangled: ??1?$PtrRef@VSoftwareD3DDevice9@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__class_SoftwareD3DDevice9__dtor_PtrRef__class_SoftwareD3DDevice9(void)
   __ptr64 */

void __thiscall
Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9(PtrRef__SoftwareD3DDevice9 *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

