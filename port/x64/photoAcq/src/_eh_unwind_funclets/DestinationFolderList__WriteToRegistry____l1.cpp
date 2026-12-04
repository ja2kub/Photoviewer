// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DestinationFolderList__WriteToRegistry::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DestinationFolderList__WriteToRegistry_catch$13
// Address: 180093b6b   Size: 68 bytes
// ==========================================================================
undefined8
Gh_DestinationFolderList_WriteToRegistry_l1_catch_13(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0xb8) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

