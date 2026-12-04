// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<PhotoAcquireAutoPlayHWEventHandler>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<PhotoAcquireAutoPlayHWEventHandler>::~PtrRef<PhotoAcquireAutoPlayHWEventHandler>
// Address: 180006030   Size: 39 bytes
// Mangled: ??1?$PtrRef@VPhotoAcquireAutoPlayHWEventHandler@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<class PhotoAcquireAutoPlayHWEventHandler>::~PtrRef<class
   PhotoAcquireAutoPlayHWEventHandler>(void) __ptr64 */

void __thiscall
Base::PtrRef<PhotoAcquireAutoPlayHWEventHandler>::~PtrRef<PhotoAcquireAutoPlayHWEventHandler>
          (PtrRef<PhotoAcquireAutoPlayHWEventHandler> *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

