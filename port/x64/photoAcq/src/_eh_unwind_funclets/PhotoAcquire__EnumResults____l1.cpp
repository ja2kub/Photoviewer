// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquire__EnumResults::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquire__EnumResults_dtor$0
// Address: 180092e8a   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquire_EnumResults_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
            ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquire__EnumResults_catch$5
// Address: 180092eb5   Size: 68 bytes
// ==========================================================================
undefined8 Gh_PhotoAcquire_EnumResults_l1_catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0xb0) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

