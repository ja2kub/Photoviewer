// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireInternal__TransferItem::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__TransferItem_dtor$3
// Address: 1800935c5   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_TransferItem_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0xe8));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__TransferItem_dtor$4
// Address: 1800935d7   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_TransferItem_l1_dtor_4(undefined8 param_1,longlong param_2)

{
  ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__dtor_CAtlArray__Base_String_ATL_CElementTraits_Base_String
            ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__TransferItem_catch$39
// Address: 18009361b   Size: 71 bytes
// ==========================================================================
undefined8 Gh_PhotoAcquireInternal_TransferItem_l1_catch_39(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 200));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 200));
  return 0;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__TransferItem_catch$40
// Address: 180093669   Size: 71 bytes
// ==========================================================================
undefined8 Gh_PhotoAcquireInternal_TransferItem_l1_catch_40(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0xd8));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xd8));
  return 0;
}

