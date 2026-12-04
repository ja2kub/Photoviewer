// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireInternal__ConstructErrorString::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__ConstructErrorString_dtor$1
// Address: 180093027   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_ConstructErrorString_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__PtrHeap__unsigned_short_ATL_CLocalAllocator__dtor_PtrHeap__unsigned_short_ATL_CLocalAllocator
            ((PtrHeap__unsigned_short_ATL_CLocalAllocator *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__ConstructErrorString_catch$11
// Address: 180093039   Size: 68 bytes
// ==========================================================================
undefined8
Gh_PhotoAcquireInternal_ConstructErrorString_l1_catch_11(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x90) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

