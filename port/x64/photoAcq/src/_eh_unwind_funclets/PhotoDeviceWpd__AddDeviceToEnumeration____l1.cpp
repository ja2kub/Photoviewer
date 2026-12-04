// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDeviceWpd__AddDeviceToEnumeration::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDeviceWpd__AddDeviceToEnumeration_dtor$1
// Address: 180091cca   Size: 29 bytes
// ==========================================================================
void Gh_PhotoDeviceWpd_AddDeviceToEnumeration_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x48),0x28);
  return;
}

// ==========================================================================
// GhidraQ_PhotoDeviceWpd__AddDeviceToEnumeration_dtor$2
// Address: 180091cee   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDeviceWpd_AddDeviceToEnumeration_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__PhotoDeviceFileSystem__dtor_PtrRef__PhotoDeviceFileSystem
            ((PtrRef__PhotoDeviceFileSystem *)(param_2 + 0x48));
  return;
}

