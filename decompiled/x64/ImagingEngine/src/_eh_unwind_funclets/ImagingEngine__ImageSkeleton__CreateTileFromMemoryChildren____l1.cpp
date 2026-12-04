// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ImageSkeleton::CreateTileFromMemoryChildren'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ImageSkeleton::CreateTileFromMemoryChildren'::__l1::dtor$0
// Address: 18017c21a   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ImageSkeleton::CreateTileFromMemoryChildren'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::ObjectLock::~ObjectLock((ObjectLock *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `ImagingEngine::ImageSkeleton::CreateTileFromMemoryChildren'::__l1::dtor$1
// Address: 18017c22c   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ImageSkeleton::CreateTileFromMemoryChildren'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::
  ~PtrRef<ImagingEngine::MemoryMappedFilePointer>
            ((PtrRef<ImagingEngine::MemoryMappedFilePointer> *)(param_2 + 0x60));
  return;
}

