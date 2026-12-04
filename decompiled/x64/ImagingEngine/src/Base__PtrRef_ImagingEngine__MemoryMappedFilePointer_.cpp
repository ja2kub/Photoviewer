// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::~PtrRef<ImagingEngine::MemoryMappedFilePointer>
// Address: 180004760   Size: 5 bytes
// Mangled: ??1?$PtrRef@VMemoryMappedFilePointer@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrRef<class ImagingEngine::MemoryMappedFilePointer>::~PtrRef<class
   ImagingEngine::MemoryMappedFilePointer>(void) __ptr64 */

void __thiscall
Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::
~PtrRef<ImagingEngine::MemoryMappedFilePointer>
          (PtrRef<ImagingEngine::MemoryMappedFilePointer> *this)

{
  if (*(RefCountBaseMultiThreaded **)this != (RefCountBaseMultiThreaded *)0x0) {
    RefCountBaseMultiThreaded::BaseRelease(*(RefCountBaseMultiThreaded **)this);
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::PtrRef<ImagingEngine::MemoryMappedFilePointer>
// Address: 180067d70   Size: 16 bytes
// Mangled: ??0?$PtrRef@VMemoryMappedFilePointer@ImagingEngine@@@Base@@QEAA@PEAVMemoryMappedFilePointer@ImagingEngine@@@Z
// ==========================================================================
/* public: __cdecl Base::PtrRef<class ImagingEngine::MemoryMappedFilePointer>::PtrRef<class
   ImagingEngine::MemoryMappedFilePointer>(class ImagingEngine::MemoryMappedFilePointer * __ptr64)
   __ptr64 */

PtrRef<ImagingEngine::MemoryMappedFilePointer> * __thiscall
Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::PtrRef<ImagingEngine::MemoryMappedFilePointer>
          (PtrRef<ImagingEngine::MemoryMappedFilePointer> *this,MemoryMappedFilePointer *param_1)

{
  *(MemoryMappedFilePointer **)this = param_1;
  if (param_1 != (MemoryMappedFilePointer *)0x0) {
    LOCK();
    *(int *)(param_1->pad_0x0 + 8) = *(int *)(param_1->pad_0x0 + 8) + 1;
    UNLOCK();
  }
  return this;
}

// ==========================================================================
// Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::PtrRef<ImagingEngine::MemoryMappedFilePointer>
// Address: 18006d1b8   Size: 19 bytes
// Mangled: ??0?$PtrRef@VMemoryMappedFilePointer@ImagingEngine@@@Base@@QEAA@AEBV01@@Z
// ==========================================================================
/* public: __cdecl Base::PtrRef<class ImagingEngine::MemoryMappedFilePointer>::PtrRef<class
   ImagingEngine::MemoryMappedFilePointer>(class Base::PtrRef<class
   ImagingEngine::MemoryMappedFilePointer> const & __ptr64) __ptr64 */

PtrRef<ImagingEngine::MemoryMappedFilePointer> * __thiscall
Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::PtrRef<ImagingEngine::MemoryMappedFilePointer>
          (PtrRef<ImagingEngine::MemoryMappedFilePointer> *this,
          PtrRef<class_ImagingEngine::MemoryMappedFilePointer> *param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)param_1;
  *(longlong *)this = lVar1;
  if (lVar1 != 0) {
    LOCK();
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
    UNLOCK();
  }
  return this;
}

