// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__LargeMultiResImage__TransferBitsToMemoryCache::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__TransferBitsToMemoryCache_dtor$0
// Address: 18017c1ae   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_TransferBitsToMemoryCache_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base__Ptr__ImagingEngine_CachedBitmapSource__dtor_Ptr__ImagingEngine_CachedBitmapSource
            ((Ptr__ImagingEngine_CachedBitmapSource *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__TransferBitsToMemoryCache_dtor$1
// Address: 18017c1c0   Size: 29 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_TransferBitsToMemoryCache_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x70),0x48);
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__TransferBitsToMemoryCache_dtor$2
// Address: 18017c1e4   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_TransferBitsToMemoryCache_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_MemoryMappedFilePointer__dtor_PtrRef__ImagingEngine_MemoryMappedFilePointer
            ((PtrRef__ImagingEngine_MemoryMappedFilePointer *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__TransferBitsToMemoryCache_dtor$3
// Address: 18017c1f6   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_TransferBitsToMemoryCache_l1_dtor_3
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__ObjectLock__dtor_ObjectLock((ObjectLock *)(param_2 + 0xa8));
  return;
}

