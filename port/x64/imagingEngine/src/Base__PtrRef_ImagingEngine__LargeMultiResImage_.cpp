// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__LargeMultiResImage>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__LargeMultiResImage>::operator_assign
// Address: 18001d94c   Size: 55 bytes
// Mangled: ??4?$PtrRef@VLargeMultiResImage@ImagingEngine@@@Base@@QEAAAEAV01@PEAVLargeMultiResImage@ImagingEngine@@@Z
// ==========================================================================
/* public: class Base__PtrRef__class_ImagingEngine_LargeMultiResImage & __ptr64 __cdecl
   Base__PtrRef__class_ImagingEngine_LargeMultiResImage__operator_assign(class
   ImagingEngine__LargeMultiResImage * __ptr64) __ptr64 */

PtrRef__class_ImagingEngine_LargeMultiResImage * __thiscall
Base__PtrRef__ImagingEngine_LargeMultiResImage__operator_assign
          (PtrRef__ImagingEngine_LargeMultiResImage *self,LargeMultiResImage *param_1)

{
  if (param_1 != (LargeMultiResImage *)0x0) {
    LOCK();
    *(int *)&param_1->field_0x8 = *(int *)&param_1->field_0x8 + 1;
    UNLOCK();
  }
  if (*(RefCountBaseMultiThreaded **)self != (RefCountBaseMultiThreaded *)0x0) {
    RefCountBaseMultiThreaded__BaseRelease(*(RefCountBaseMultiThreaded **)self);
  }
  *(LargeMultiResImage **)self = param_1;
  return (PtrRef__class_ImagingEngine_LargeMultiResImage *)self;
}

