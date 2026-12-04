// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__Texture>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__Texture>::PtrRef<ImagingEngine__Texture>
// Address: 18009ad24   Size: 15 bytes
// Mangled: ??0?$PtrRef@VTexture@ImagingEngine@@@Base@@QEAA@PEAVTexture@ImagingEngine@@@Z
// ==========================================================================
/* public: __cdecl Base__PtrRef__class_ImagingEngine_Texture__PtrRef<class
   ImagingEngine__Texture>(class ImagingEngine__Texture * __ptr64) __ptr64 */

PtrRef__ImagingEngine_Texture * __thiscall
Base__PtrRef__ImagingEngine_Texture__PtrRef__ImagingEngine_Texture
          (PtrRef__ImagingEngine_Texture *self,VideoTexture *param_1)

{
  *(VideoTexture **)self = param_1;
  if (param_1 != (VideoTexture *)0x0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return self;
}

// ==========================================================================
// Base__PtrRef<ImagingEngine__Texture>::GhidraQ_scalar_deleting_destructor
// Address: 1800a549c   Size: 35 bytes
// Mangled: ??_G?$PtrRef@VTexture@ImagingEngine@@@Base@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl Base__PtrRef__class_ImagingEngine_Texture::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Base__PtrRef__ImagingEngine_Texture___scalar_deleting_destructor_
          (PtrRef__ImagingEngine_Texture *self,uint param_1)

{
  if (*(RefCountBase **)self != (RefCountBase *)0x0) {
    RefCountBase__BaseRelease(*(RefCountBase **)self);
    *(undefined8 *)self = 0;
  }
  return self;
}

