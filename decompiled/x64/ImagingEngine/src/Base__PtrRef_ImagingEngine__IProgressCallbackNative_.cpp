// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::IProgressCallbackNative>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::IProgressCallbackNative>::PtrRef<ImagingEngine::IProgressCallbackNative>
// Address: 180003e10   Size: 41 bytes
// Mangled: ??0?$PtrRef@UIProgressCallbackNative@ImagingEngine@@@Base@@QEAA@PEAUIProgressCallbackNative@ImagingEngine@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<struct ImagingEngine::IProgressCallbackNative>::PtrRef<struct
   ImagingEngine::IProgressCallbackNative>(struct ImagingEngine::IProgressCallbackNative * __ptr64)
   __ptr64 */

PtrRef<ImagingEngine::IProgressCallbackNative> * __thiscall
Base::PtrRef<ImagingEngine::IProgressCallbackNative>::PtrRef<ImagingEngine::IProgressCallbackNative>
          (PtrRef<ImagingEngine::IProgressCallbackNative> *this,ILayerNative *param_1)

{
  *(ILayerNative **)this = param_1;
  if (param_1 != (ILayerNative *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  return this;
}

