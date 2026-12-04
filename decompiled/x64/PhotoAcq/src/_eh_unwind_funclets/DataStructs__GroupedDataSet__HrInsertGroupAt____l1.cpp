// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DataStructs::GroupedDataSet::HrInsertGroupAt'::::l1
#include "../../types.h"

// ==========================================================================
// `DataStructs::GroupedDataSet::HrInsertGroupAt'::__l1::dtor$0
// Address: 1800972e3   Size: 12 bytes
// ==========================================================================
void `DataStructs::GroupedDataSet::HrInsertGroupAt'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  DataStructs::GroupedDataSet::BatchWrites::~BatchWrites((BatchWrites *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `DataStructs::GroupedDataSet::HrInsertGroupAt'::__l1::catch$2
// Address: 1800972f5   Size: 65 bytes
// ==========================================================================
undefined8
`DataStructs::GroupedDataSet::HrInsertGroupAt'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

