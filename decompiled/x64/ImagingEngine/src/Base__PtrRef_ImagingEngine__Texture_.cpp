// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::Texture>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::Texture>::PtrRef<ImagingEngine::Texture>
// Address: 18009ad24   Size: 15 bytes
// Mangled: ??0?$PtrRef@VTexture@ImagingEngine@@@Base@@QEAA@PEAVTexture@ImagingEngine@@@Z
// ==========================================================================
/* public: __cdecl Base::PtrRef<class ImagingEngine::Texture>::PtrRef<class
   ImagingEngine::Texture>(class ImagingEngine::Texture * __ptr64) __ptr64 */

PtrRef<ImagingEngine::Texture> * __thiscall
Base::PtrRef<ImagingEngine::Texture>::PtrRef<ImagingEngine::Texture>
          (PtrRef<ImagingEngine::Texture> *this,VideoTexture *param_1)

{
  *(VideoTexture **)this = param_1;
  if (param_1 != (VideoTexture *)0x0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return this;
}

// ==========================================================================
// Base::PtrRef<ImagingEngine::Texture>::`scalar_deleting_destructor'
// Address: 1800a549c   Size: 35 bytes
// Mangled: ??_G?$PtrRef@VTexture@ImagingEngine@@@Base@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl Base::PtrRef<class ImagingEngine::Texture>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Base::PtrRef<ImagingEngine::Texture>::_scalar_deleting_destructor_
          (PtrRef<ImagingEngine::Texture> *this,uint param_1)

{
  if (*(RefCountBase **)this != (RefCountBase *)0x0) {
    RefCountBase::BaseRelease(*(RefCountBase **)this);
    *(undefined8 *)this = 0;
  }
  return this;
}

