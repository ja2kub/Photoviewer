// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DestinationFolderList__ReadFromRegistry::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DestinationFolderList__ReadFromRegistry_dtor$1
// Address: 180093ab2   Size: 12 bytes
// ==========================================================================
void Gh_DestinationFolderList_ReadFromRegistry_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__RegKey__dtor_RegKey((RegKey *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_DestinationFolderList__ReadFromRegistry_dtor$3
// Address: 180093ac4   Size: 12 bytes
// ==========================================================================
void Gh_DestinationFolderList_ReadFromRegistry_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  DestinationFolder__dtor_DestinationFolder((DestinationFolder *)(param_2 + 0x60));
  return;
}

