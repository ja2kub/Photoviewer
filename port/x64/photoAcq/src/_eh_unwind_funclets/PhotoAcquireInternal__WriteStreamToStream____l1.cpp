// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireInternal__WriteStreamToStream::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__WriteStreamToStream_dtor$0
// Address: 1800936ff   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_WriteStreamToStream_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__PtrArray__MiscUtil_DiscreteEventClusterer_ItemData__dtor_PtrArray__MiscUtil_DiscreteEventClusterer_ItemData
            ((PtrArray__MiscUtil_DiscreteEventClusterer_ItemData *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__WriteStreamToStream_catch$2
// Address: 180093711   Size: 65 bytes
// ==========================================================================
undefined8
Gh_PhotoAcquireInternal_WriteStreamToStream_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

