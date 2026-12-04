// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWiaSti::GetDeviceExtensionClassID'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWiaSti::GetDeviceExtensionClassID'::__l1::catch$10
// Address: 180091f5c   Size: 65 bytes
// ==========================================================================
undefined8
`PhotoDeviceWiaSti::GetDeviceExtensionClassID'::__l1::catch_10(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x60));
  *(long *)(param_2 + 0x40) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return 0;
}

