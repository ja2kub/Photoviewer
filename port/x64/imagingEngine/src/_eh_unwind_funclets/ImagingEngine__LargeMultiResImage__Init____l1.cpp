// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__LargeMultiResImage__Init::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__Init_dtor$0
// Address: 18017c044   Size: 29 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_Init_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x70),0x68);
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__Init_dtor$1
// Address: 18017c068   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_Init_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  ImagingEngine__LockableObject__dtor_LockableObject
            ((LockableObject *)(*(longlong *)(param_2 + 0x70) + 0x10));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__Init_dtor$2
// Address: 18017c07e   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_Init_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__RefCountBase__dtor_RefCountBase(*(RefCountBase **)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__Init_dtor$3
// Address: 18017c090   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_Init_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)(*(longlong *)(param_2 + 0x70) + 0x58));
  return;
}

