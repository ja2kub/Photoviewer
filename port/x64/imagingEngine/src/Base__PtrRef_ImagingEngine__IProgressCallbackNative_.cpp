// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__IProgressCallbackNative>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__IProgressCallbackNative>::PtrRef<ImagingEngine__IProgressCallbackNative>
// Address: 180003e10   Size: 41 bytes
// Mangled: ??0?$PtrRef@UIProgressCallbackNative@ImagingEngine@@@Base@@QEAA@PEAUIProgressCallbackNative@ImagingEngine@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__struct_ImagingEngine_IProgressCallbackNative__PtrRef<struct
   ImagingEngine__IProgressCallbackNative>(struct ImagingEngine__IProgressCallbackNative * __ptr64)
   __ptr64 */

PtrRef__ImagingEngine_IProgressCallbackNative * __thiscall
Base__PtrRef__ImagingEngine_IProgressCallbackNative__PtrRef__ImagingEngine_IProgressCallbackNative
          (PtrRef__ImagingEngine_IProgressCallbackNative *self,ILayerNative *param_1)

{
  *(ILayerNative **)self = param_1;
  if (param_1 != (ILayerNative *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  return self;
}

