// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionHelpers__ConstructErrorString::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionHelpers__ConstructErrorString_dtor$0
// Address: 180092a1e   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionHelpers_ConstructErrorString_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__PtrHeap__unsigned_short_ATL_CLocalAllocator__dtor_PtrHeap__unsigned_short_ATL_CLocalAllocator
            ((PtrHeap__unsigned_short_ATL_CLocalAllocator *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionHelpers__ConstructErrorString_catch$10
// Address: 180092a30   Size: 68 bytes
// ==========================================================================
undefined8
Gh_AcquisitionHelpers_ConstructErrorString_l1_catch_10(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x88) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

