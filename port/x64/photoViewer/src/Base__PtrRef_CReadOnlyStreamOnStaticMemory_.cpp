// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<CReadOnlyStreamOnStaticMemory>
#include "../types.h"

// ==========================================================================
// Base__PtrRef__CReadOnlyStreamOnStaticMemory__~PtrRef<CReadOnlyStreamOnStaticMemory>
// Address: 180035d40   Size: 43 bytes
// Mangled: ??1?$PtrRef@VCReadOnlyStreamOnStaticMemory@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__class_CReadOnlyStreamOnStaticMemory__dtor_PtrRef<class
   CReadOnlyStreamOnStaticMemory>(void) __ptr64 */

void __thiscall
Base__PtrRef__CReadOnlyStreamOnStaticMemory__dtor_PtrRef__CReadOnlyStreamOnStaticMemory
          (PtrRef__CReadOnlyStreamOnStaticMemory *self)

{
  if (*(longlong *)self != 0) {
    (**(code **)(*(longlong *)(*(longlong *)self + 0x10) + 0x10))((void *)((*(longlong *)self + 0x10)));
    *(undefined8 *)self = 0;
  }
  return;
}

