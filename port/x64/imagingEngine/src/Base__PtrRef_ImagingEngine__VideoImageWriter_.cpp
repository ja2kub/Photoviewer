// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__VideoImageWriter>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__VideoImageWriter>::~PtrRef<ImagingEngine__VideoImageWriter>
// Address: 18009ae90   Size: 32 bytes
// Mangled: ??1?$PtrRef@VVideoImageWriter@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrRef__class_ImagingEngine_VideoImageWriter__dtor_PtrRef<class
   ImagingEngine__VideoImageWriter>(void) __ptr64 */

void __thiscall
Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
          (PtrRef__ImagingEngine_VideoImageWriter *self)

{
  if (*(RefCountBase **)self != (RefCountBase *)0x0) {
    RefCountBase__BaseRelease(*(RefCountBase **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

