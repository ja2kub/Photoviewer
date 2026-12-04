// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<PhotoAcquireAutoPlayHWEventHandler>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<PhotoAcquireAutoPlayHWEventHandler>::~PtrRef<PhotoAcquireAutoPlayHWEventHandler>
// Address: 180006030   Size: 39 bytes
// Mangled: ??1?$PtrRef@VPhotoAcquireAutoPlayHWEventHandler@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__classPhotoAcquireAutoPlayHWEventHandler__dtor_PtrRef<class
   PhotoAcquireAutoPlayHWEventHandler>(void) __ptr64 */

void __thiscall
Base__PtrRef__PhotoAcquireAutoPlayHWEventHandler__dtor_PtrRef__PhotoAcquireAutoPlayHWEventHandler
          (PtrRef__PhotoAcquireAutoPlayHWEventHandler *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))();
    *(undefined8 *)self = 0;
  }
  return;
}

