// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`TransferPluginList::CoCreateAndInitializeEnabledPlugins'::::l1
#include "../../types.h"

// ==========================================================================
// `TransferPluginList::CoCreateAndInitializeEnabledPlugins'::__l1::catch$15
// Address: 180095ac5   Size: 68 bytes
// ==========================================================================
undefined8
`TransferPluginList::CoCreateAndInitializeEnabledPlugins'::__l1::catch_15
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x90) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

