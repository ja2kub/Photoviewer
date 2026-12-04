// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DestinationFolderList::WriteToRegistry'::::l1
#include "../../types.h"

// ==========================================================================
// `DestinationFolderList::WriteToRegistry'::__l1::catch$13
// Address: 180093b6b   Size: 68 bytes
// ==========================================================================
undefined8
`DestinationFolderList::WriteToRegistry'::__l1::catch_13(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0xb8) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

