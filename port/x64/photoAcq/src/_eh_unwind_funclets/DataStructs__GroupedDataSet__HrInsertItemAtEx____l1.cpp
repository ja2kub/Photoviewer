// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DataStructs__GroupedDataSet__HrInsertItemAtEx::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DataStructs__GroupedDataSet__HrInsertItemAtEx_dtor$0
// Address: 18009733d   Size: 12 bytes
// ==========================================================================
void Gh_DataStructs_GroupedDataSet_HrInsertItemAtEx_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  DataStructs__GroupedDataSet__BatchWrites__dtor_BatchWrites((BatchWrites *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_DataStructs__GroupedDataSet__HrInsertItemAtEx_catch$5
// Address: 18009734f   Size: 49 bytes
// ==========================================================================
undefined8
Gh_DataStructs_GroupedDataSet_HrInsertItemAtEx_l1_catch_5(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x80));
  return 0;
}

