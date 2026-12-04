// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWiaSti::GetWiaDeviceIcon'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWiaSti::GetWiaDeviceIcon'::__l1::dtor$0
// Address: 1800920d6   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::GetWiaDeviceIcon'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `PhotoDeviceWiaSti::GetWiaDeviceIcon'::__l1::catch$5
// Address: 1800920e8   Size: 65 bytes
// ==========================================================================
undefined8 `PhotoDeviceWiaSti::GetWiaDeviceIcon'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x30) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

