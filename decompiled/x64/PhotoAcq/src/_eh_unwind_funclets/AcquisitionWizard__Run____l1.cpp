// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionWizard::Run'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionWizard::Run'::__l1::catch$1
// Address: 1800913cd   Size: 84 bytes
// ==========================================================================
undefined8 `AcquisitionWizard::Run'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x80) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

