// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::MemoryManager>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
// Address: 1800081b8   Size: 32 bytes
// Mangled: ??1?$PtrRef@VMemoryManager@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrRef<class ImagingEngine::MemoryManager>::~PtrRef<class
   ImagingEngine::MemoryManager>(void) __ptr64 */

void __thiscall
Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
          (PtrRef<ImagingEngine::MemoryManager> *this)

{
  if (*(RefCountBaseMultiThreaded **)this != (RefCountBaseMultiThreaded *)0x0) {
    RefCountBaseMultiThreaded::BaseRelease(*(RefCountBaseMultiThreaded **)this);
    *(undefined8 *)this = 0;
  }
  return;
}

