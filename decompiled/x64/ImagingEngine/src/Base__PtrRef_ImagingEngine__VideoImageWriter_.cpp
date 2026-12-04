// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::VideoImageWriter>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
// Address: 18009ae90   Size: 32 bytes
// Mangled: ??1?$PtrRef@VVideoImageWriter@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrRef<class ImagingEngine::VideoImageWriter>::~PtrRef<class
   ImagingEngine::VideoImageWriter>(void) __ptr64 */

void __thiscall
Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
          (PtrRef<ImagingEngine::VideoImageWriter> *this)

{
  if (*(RefCountBase **)this != (RefCountBase *)0x0) {
    RefCountBase::BaseRelease(*(RefCountBase **)this);
    *(undefined8 *)this = 0;
  }
  return;
}

