// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDeviceDigitalVideo__AddToEnumeration::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDeviceDigitalVideo__AddToEnumeration_dtor$0
// Address: 180091dc6   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDeviceDigitalVideo_AddToEnumeration_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CComVariant__dtor_CComVariant((CComVariant *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDeviceDigitalVideo__AddToEnumeration_dtor$1
// Address: 180091dd8   Size: 29 bytes
// ==========================================================================
void Gh_PhotoDeviceDigitalVideo_AddToEnumeration_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x20),0x28);
  return;
}

// ==========================================================================
// GhidraQ_PhotoDeviceDigitalVideo__AddToEnumeration_dtor$2
// Address: 180091dfc   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDeviceDigitalVideo_AddToEnumeration_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__PhotoDeviceFileSystem__dtor_PtrRef__PhotoDeviceFileSystem
            ((PtrRef__PhotoDeviceFileSystem *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDeviceDigitalVideo__AddToEnumeration_dtor$3
// Address: 180091e0e   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDeviceDigitalVideo_AddToEnumeration_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  PhotoDeviceBase__dtor_PhotoDeviceBase(*(PhotoDeviceBase **)(param_2 + 0x20));
  return;
}

