// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DestinationFolder::ReadFromRegistry'::::l1
#include "../../types.h"

// ==========================================================================
// `DestinationFolder::ReadFromRegistry'::__l1::catch$7
// Address: 180093a6a   Size: 65 bytes
// ==========================================================================
undefined8 `DestinationFolder::ReadFromRegistry'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x68) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

