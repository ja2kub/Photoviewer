// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::LargeMultiResImage>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::LargeMultiResImage>::operator=
// Address: 18001d94c   Size: 55 bytes
// Mangled: ??4?$PtrRef@VLargeMultiResImage@ImagingEngine@@@Base@@QEAAAEAV01@PEAVLargeMultiResImage@ImagingEngine@@@Z
// ==========================================================================
/* public: class Base::PtrRef<class ImagingEngine::LargeMultiResImage> & __ptr64 __cdecl
   Base::PtrRef<class ImagingEngine::LargeMultiResImage>::operator=(class
   ImagingEngine::LargeMultiResImage * __ptr64) __ptr64 */

PtrRef<class_ImagingEngine::LargeMultiResImage> * __thiscall
Base::PtrRef<ImagingEngine::LargeMultiResImage>::operator=
          (PtrRef<ImagingEngine::LargeMultiResImage> *this,LargeMultiResImage *param_1)

{
  if (param_1 != (LargeMultiResImage *)0x0) {
    LOCK();
    *(int *)&param_1->field_0x8 = *(int *)&param_1->field_0x8 + 1;
    UNLOCK();
  }
  if (*(RefCountBaseMultiThreaded **)this != (RefCountBaseMultiThreaded *)0x0) {
    RefCountBaseMultiThreaded::BaseRelease(*(RefCountBaseMultiThreaded **)this);
  }
  *(LargeMultiResImage **)this = param_1;
  return (PtrRef<class_ImagingEngine::LargeMultiResImage> *)this;
}

