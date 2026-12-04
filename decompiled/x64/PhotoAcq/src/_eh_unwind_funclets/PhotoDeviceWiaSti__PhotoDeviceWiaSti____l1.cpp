// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWiaSti::PhotoDeviceWiaSti'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWiaSti::PhotoDeviceWiaSti'::__l1::dtor$0
// Address: 180091c52   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::PhotoDeviceWiaSti'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  PhotoDeviceBase::~PhotoDeviceBase(*(PhotoDeviceBase **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `PhotoDeviceWiaSti::PhotoDeviceWiaSti'::__l1::dtor$1
// Address: 180091c64   Size: 16 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::PhotoDeviceWiaSti'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>
            ((CComPtr<IMoniker> *)(*(longlong *)(param_2 + 0x30) + 0x28));
  return;
}

// ==========================================================================
// `PhotoDeviceWiaSti::PhotoDeviceWiaSti'::__l1::dtor$2
// Address: 180091c7a   Size: 16 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::PhotoDeviceWiaSti'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  StiDeviceInformationWrapper::~StiDeviceInformationWrapper
            ((StiDeviceInformationWrapper *)(*(longlong *)(param_2 + 0x30) + 0x30));
  return;
}

