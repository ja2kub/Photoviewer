// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::LargeMultiResImage::TransferBitsToMemoryCache'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::TransferBitsToMemoryCache'::__l1::dtor$0
// Address: 18017c1ae   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::TransferBitsToMemoryCache'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base::Ptr<ImagingEngine::CachedBitmapSource>::~Ptr<ImagingEngine::CachedBitmapSource>
            ((Ptr<ImagingEngine::CachedBitmapSource> *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::TransferBitsToMemoryCache'::__l1::dtor$1
// Address: 18017c1c0   Size: 29 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::TransferBitsToMemoryCache'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x70),0x48);
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::TransferBitsToMemoryCache'::__l1::dtor$2
// Address: 18017c1e4   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::TransferBitsToMemoryCache'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::
  ~PtrRef<ImagingEngine::MemoryMappedFilePointer>
            ((PtrRef<ImagingEngine::MemoryMappedFilePointer> *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::TransferBitsToMemoryCache'::__l1::dtor$3
// Address: 18017c1f6   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::TransferBitsToMemoryCache'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::ObjectLock::~ObjectLock((ObjectLock *)(param_2 + 0xa8));
  return;
}

