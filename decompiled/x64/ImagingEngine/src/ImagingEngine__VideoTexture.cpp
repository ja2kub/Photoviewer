// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::VideoTexture
#include "../types.h"

// ==========================================================================
// ImagingEngine::VideoTexture::`scalar_deleting_destructor'
// Address: 18009b110   Size: 62 bytes
// Mangled: ??_GVideoTexture@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::VideoTexture::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::VideoTexture::_scalar_deleting_destructor_(VideoTexture *this,uint param_1)

{
  *(undefined ***)this = &_vftable_;
  Texture::~Texture((Texture *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

