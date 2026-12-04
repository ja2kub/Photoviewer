// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::ILayerNative>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::ILayerNative>::`scalar_deleting_destructor'
// Address: 1800745ac   Size: 42 bytes
// Mangled: ??_G?$PtrRef@UILayerNative@ImagingEngine@@@Base@@QEAAPEAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void * __ptr64 __cdecl Base::PtrRef<struct ImagingEngine::ILayerNative>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Base::PtrRef<ImagingEngine::ILayerNative>::_scalar_deleting_destructor_
          (PtrRef<ImagingEngine::ILayerNative> *this,uint param_1)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
    *(undefined8 *)this = 0;
  }
  return this;
}

