// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__ILayerNative>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__ILayerNative>::GhidraQ_scalar_deleting_destructor
// Address: 1800745ac   Size: 42 bytes
// Mangled: ??_G?$PtrRef@UILayerNative@ImagingEngine@@@Base@@QEAAPEAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void * __ptr64 __cdecl Base__PtrRef__struct_ImagingEngine_ILayerNative::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Base__PtrRef__ImagingEngine_ILayerNative___scalar_deleting_destructor_
          (PtrRef__ImagingEngine_ILayerNative *self,uint param_1)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
    *(undefined8 *)self = 0;
  }
  return self;
}

