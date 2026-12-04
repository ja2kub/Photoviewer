// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionWizard::RunWithSourceAndCB'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionWizard::RunWithSourceAndCB'::__l1::catch$1
// Address: 180091428   Size: 81 bytes
// ==========================================================================
undefined8
`AcquisitionWizard::RunWithSourceAndCB'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x70) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

