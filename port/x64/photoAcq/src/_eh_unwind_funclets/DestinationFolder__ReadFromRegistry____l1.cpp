// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DestinationFolder__ReadFromRegistry::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DestinationFolder__ReadFromRegistry_catch$7
// Address: 180093a6a   Size: 65 bytes
// ==========================================================================
undefined8 Gh_DestinationFolder_ReadFromRegistry_l1_catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x68) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

