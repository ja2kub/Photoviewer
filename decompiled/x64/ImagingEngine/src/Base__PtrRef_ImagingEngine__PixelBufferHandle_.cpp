// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::PixelBufferHandle>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::PixelBufferHandle>::operator=
// Address: 1800a65e4   Size: 54 bytes
// Mangled: ??4?$PtrRef@VPixelBufferHandle@ImagingEngine@@@Base@@QEAAAEAV01@PEAVPixelBufferHandle@ImagingEngine@@@Z
// ==========================================================================
/* public: class Base::PtrRef<class ImagingEngine::PixelBufferHandle> & __ptr64 __cdecl
   Base::PtrRef<class ImagingEngine::PixelBufferHandle>::operator=(class
   ImagingEngine::PixelBufferHandle * __ptr64) __ptr64 */

PtrRef<class_ImagingEngine::PixelBufferHandle> * __thiscall
Base::PtrRef<ImagingEngine::PixelBufferHandle>::operator=
          (PtrRef<ImagingEngine::PixelBufferHandle> *this,PixelBufferHandle *param_1)

{
  if (param_1 != (PixelBufferHandle *)0x0) {
    *(int *)&param_1->field_0x8 = *(int *)&param_1->field_0x8 + 1;
  }
  if (*(RefCountBase **)this != (RefCountBase *)0x0) {
    RefCountBase::BaseRelease(*(RefCountBase **)this);
  }
  *(PixelBufferHandle **)this = param_1;
  return (PtrRef<class_ImagingEngine::PixelBufferHandle> *)this;
}

