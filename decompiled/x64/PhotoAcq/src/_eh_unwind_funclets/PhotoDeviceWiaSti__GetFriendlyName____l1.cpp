// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWiaSti::GetFriendlyName'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWiaSti::GetFriendlyName'::__l1::dtor$0
// Address: 180091fda   Size: 38 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::GetFriendlyName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    Base::String::~String(*(String **)(param_2 + 0x58));
  }
  return;
}

// ==========================================================================
// `PhotoDeviceWiaSti::GetFriendlyName'::__l1::dtor$1
// Address: 180092007   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::GetFriendlyName'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x28));
  return;
}

