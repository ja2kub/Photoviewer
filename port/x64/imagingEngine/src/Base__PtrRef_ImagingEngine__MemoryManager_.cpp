// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__MemoryManager>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__MemoryManager>::~PtrRef<ImagingEngine__MemoryManager>
// Address: 1800081b8   Size: 32 bytes
// Mangled: ??1?$PtrRef@VMemoryManager@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrRef__class_ImagingEngine_MemoryManager__dtor_PtrRef<class
   ImagingEngine__MemoryManager>(void) __ptr64 */

void __thiscall
Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
          (PtrRef__ImagingEngine_MemoryManager *self)

{
  if (*(RefCountBaseMultiThreaded **)self != (RefCountBaseMultiThreaded *)0x0) {
    RefCountBaseMultiThreaded__BaseRelease(*(RefCountBaseMultiThreaded **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

