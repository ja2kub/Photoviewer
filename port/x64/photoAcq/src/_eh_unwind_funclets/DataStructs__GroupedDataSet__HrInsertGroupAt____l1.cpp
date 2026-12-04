// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DataStructs__GroupedDataSet__HrInsertGroupAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DataStructs__GroupedDataSet__HrInsertGroupAt_dtor$0
// Address: 1800972e3   Size: 12 bytes
// ==========================================================================
void Gh_DataStructs_GroupedDataSet_HrInsertGroupAt_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  DataStructs__GroupedDataSet__BatchWrites__dtor_BatchWrites((BatchWrites *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_DataStructs__GroupedDataSet__HrInsertGroupAt_catch$2
// Address: 1800972f5   Size: 65 bytes
// ==========================================================================
undefined8
Gh_DataStructs_GroupedDataSet_HrInsertGroupAt_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x20) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

