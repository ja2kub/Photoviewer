// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__LargeMultiResImage__LargeMultiResImage::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__LargeMultiResImage_dtor$0
// Address: 18017bfdb   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_LargeMultiResImage_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base__RefCountBase__dtor_RefCountBase(*(RefCountBase **)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__LargeMultiResImage_dtor$1
// Address: 18017bfed   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_LargeMultiResImage_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)(*(longlong *)(param_2 + 0x50) + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__LargeMultiResImage_dtor$2
// Address: 18017c003   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_LargeMultiResImage_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__LockableObject__dtor_LockableObject
            ((LockableObject *)(*(longlong *)(param_2 + 0x50) + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__LargeMultiResImage_dtor$3
// Address: 18017c019   Size: 19 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_LargeMultiResImage_l1_dtor_3
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__SimpleColorProfileBytes__dtor_SimpleColorProfileBytes
            ((SimpleColorProfileBytes *)(*(longlong *)(param_2 + 0x50) + 0x80));
  return;
}

