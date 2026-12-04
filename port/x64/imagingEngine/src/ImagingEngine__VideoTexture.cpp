// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__VideoTexture
#include "../types.h"

// ==========================================================================
// ImagingEngine__VideoTexture::GhidraQ_scalar_deleting_destructor
// Address: 18009b110   Size: 62 bytes
// Mangled: ??_GVideoTexture@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__VideoTexture::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__VideoTexture___scalar_deleting_destructor_(VideoTexture *self,uint param_1)

{
  *(undefined ***)self = &ImagingEngine_VideoTexture___vftable_;
  Texture__dtor_Texture((Texture *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

