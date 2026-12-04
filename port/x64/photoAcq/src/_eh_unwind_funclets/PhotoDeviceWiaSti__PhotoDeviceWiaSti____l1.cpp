// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDeviceWiaSti__PhotoDeviceWiaSti::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDeviceWiaSti__PhotoDeviceWiaSti_dtor$0
// Address: 180091c52   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDeviceWiaSti_PhotoDeviceWiaSti_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  PhotoDeviceBase__dtor_PhotoDeviceBase(*(PhotoDeviceBase **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDeviceWiaSti__PhotoDeviceWiaSti_dtor$1
// Address: 180091c64   Size: 16 bytes
// ==========================================================================
void Gh_PhotoDeviceWiaSti_PhotoDeviceWiaSti_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker
            ((CComPtr__IMoniker *)(*(longlong *)(param_2 + 0x30) + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDeviceWiaSti__PhotoDeviceWiaSti_dtor$2
// Address: 180091c7a   Size: 16 bytes
// ==========================================================================
void Gh_PhotoDeviceWiaSti_PhotoDeviceWiaSti_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  StiDeviceInformationWrapper__dtor_StiDeviceInformationWrapper
            ((StiDeviceInformationWrapper *)(*(longlong *)(param_2 + 0x30) + 0x30));
  return;
}

