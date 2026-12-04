// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireInternal__MergeAndAddTags::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__MergeAndAddTags_dtor$0
// Address: 180093396   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_MergeAndAddTags_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__dtor_CAtlArray__Base_String_ATL_CElementTraits_Base_String
            ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__MergeAndAddTags_dtor$4
// Address: 1800933a8   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_MergeAndAddTags_l1_dtor_4(undefined8 param_1,longlong param_2)

{
  Base__String__dtor_String((String *)(param_2 + 0xe8));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__MergeAndAddTags_catch$18
// Address: 1800933ba   Size: 74 bytes
// ==========================================================================
undefined8
Gh_PhotoAcquireInternal_MergeAndAddTags_l1_catch_18(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x88));
  *(long *)(param_2 + 0xe0) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x88));
  return 0;
}

