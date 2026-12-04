// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__PixelBufferHandle>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__PixelBufferHandle>::operator_assign
// Address: 1800a65e4   Size: 54 bytes
// Mangled: ??4?$PtrRef@VPixelBufferHandle@ImagingEngine@@@Base@@QEAAAEAV01@PEAVPixelBufferHandle@ImagingEngine@@@Z
// ==========================================================================
/* public: class Base__PtrRef__class_ImagingEngine_PixelBufferHandle & __ptr64 __cdecl
   Base__PtrRef__class_ImagingEngine_PixelBufferHandle__operator_assign(class
   ImagingEngine__PixelBufferHandle * __ptr64) __ptr64 */

PtrRef__class_ImagingEngine_PixelBufferHandle * __thiscall
Base__PtrRef__ImagingEngine_PixelBufferHandle__operator_assign
          (PtrRef__ImagingEngine_PixelBufferHandle *self,PixelBufferHandle *param_1)

{
  if (param_1 != (PixelBufferHandle *)0x0) {
    *(int *)&param_1->field_0x8 = *(int *)&param_1->field_0x8 + 1;
  }
  if (*(RefCountBase **)self != (RefCountBase *)0x0) {
    RefCountBase__BaseRelease(*(RefCountBase **)self);
  }
  *(PixelBufferHandle **)self = param_1;
  return (PtrRef__class_ImagingEngine_PixelBufferHandle *)self;
}

