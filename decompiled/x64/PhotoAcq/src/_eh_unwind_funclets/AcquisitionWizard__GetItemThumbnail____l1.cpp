// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionWizard::GetItemThumbnail'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionWizard::GetItemThumbnail'::__l1::catch$2
// Address: 180091277   Size: 65 bytes
// ==========================================================================
undefined8 `AcquisitionWizard::GetItemThumbnail'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x78) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

