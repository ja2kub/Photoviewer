// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWiaSti::GetUiGuidFromWiaItem'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWiaSti::GetUiGuidFromWiaItem'::__l1::dtor$0
// Address: 18009207c   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::GetUiGuidFromWiaItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `PhotoDeviceWiaSti::GetUiGuidFromWiaItem'::__l1::catch$2
// Address: 18009208e   Size: 65 bytes
// ==========================================================================
undefined8
`PhotoDeviceWiaSti::GetUiGuidFromWiaItem'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x78) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

