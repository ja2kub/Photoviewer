// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DestinationFolderList::ReadFromRegistry'::::l1
#include "../../types.h"

// ==========================================================================
// `DestinationFolderList::ReadFromRegistry'::__l1::dtor$1
// Address: 180093ab2   Size: 12 bytes
// ==========================================================================
void `DestinationFolderList::ReadFromRegistry'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::RegKey::~RegKey((RegKey *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `DestinationFolderList::ReadFromRegistry'::__l1::dtor$3
// Address: 180093ac4   Size: 12 bytes
// ==========================================================================
void `DestinationFolderList::ReadFromRegistry'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  DestinationFolder::~DestinationFolder((DestinationFolder *)(param_2 + 0x60));
  return;
}

