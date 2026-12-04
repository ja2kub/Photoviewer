// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__MemoryMappedFilePointer>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__MemoryMappedFilePointer>::~PtrRef<ImagingEngine__MemoryMappedFilePointer>
// Address: 180004760   Size: 5 bytes
// Mangled: ??1?$PtrRef@VMemoryMappedFilePointer@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrRef__class_ImagingEngine_MemoryMappedFilePointer__dtor_PtrRef<class
   ImagingEngine__MemoryMappedFilePointer>(void) __ptr64 */

void __thiscall
Base__PtrRef__ImagingEngine_MemoryMappedFilePointer__dtor_PtrRef__ImagingEngine_MemoryMappedFilePointer
          (PtrRef__ImagingEngine_MemoryMappedFilePointer *self)

{
  if (*(RefCountBaseMultiThreaded **)self != (RefCountBaseMultiThreaded *)0x0) {
    RefCountBaseMultiThreaded__BaseRelease(*(RefCountBaseMultiThreaded **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base__PtrRef<ImagingEngine__MemoryMappedFilePointer>::PtrRef<ImagingEngine__MemoryMappedFilePointer>
// Address: 180067d70   Size: 16 bytes
// Mangled: ??0?$PtrRef@VMemoryMappedFilePointer@ImagingEngine@@@Base@@QEAA@PEAVMemoryMappedFilePointer@ImagingEngine@@@Z
// ==========================================================================
/* public: __cdecl Base__PtrRef__class_ImagingEngine_MemoryMappedFilePointer__PtrRef<class
   ImagingEngine__MemoryMappedFilePointer>(class ImagingEngine__MemoryMappedFilePointer * __ptr64)
   __ptr64 */

PtrRef__ImagingEngine_MemoryMappedFilePointer * __thiscall
Base__PtrRef__ImagingEngine_MemoryMappedFilePointer__PtrRef__ImagingEngine_MemoryMappedFilePointer
          (PtrRef__ImagingEngine_MemoryMappedFilePointer *self,MemoryMappedFilePointer *param_1)

{
  *(MemoryMappedFilePointer **)self = param_1;
  if (param_1 != (MemoryMappedFilePointer *)0x0) {
    LOCK();
    *(int *)(param_1->pad_0x0 + 8) = *(int *)(param_1->pad_0x0 + 8) + 1;
    UNLOCK();
  }
  return self;
}

// ==========================================================================
// Base__PtrRef<ImagingEngine__MemoryMappedFilePointer>::PtrRef<ImagingEngine__MemoryMappedFilePointer>
// Address: 18006d1b8   Size: 19 bytes
// Mangled: ??0?$PtrRef@VMemoryMappedFilePointer@ImagingEngine@@@Base@@QEAA@AEBV01@@Z
// ==========================================================================
/* public: __cdecl Base__PtrRef__class_ImagingEngine_MemoryMappedFilePointer__PtrRef<class
   ImagingEngine__MemoryMappedFilePointer>(class Base__PtrRef<class
   ImagingEngine__MemoryMappedFilePointer> const & __ptr64) __ptr64 */

PtrRef__ImagingEngine_MemoryMappedFilePointer * __thiscall
Base__PtrRef__ImagingEngine_MemoryMappedFilePointer__PtrRef__ImagingEngine_MemoryMappedFilePointer
          (PtrRef__ImagingEngine_MemoryMappedFilePointer *self,
          PtrRef__class_ImagingEngine_MemoryMappedFilePointer *param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)param_1;
  *(longlong *)self = lVar1;
  if (lVar1 != 0) {
    LOCK();
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
    UNLOCK();
  }
  return self;
}

