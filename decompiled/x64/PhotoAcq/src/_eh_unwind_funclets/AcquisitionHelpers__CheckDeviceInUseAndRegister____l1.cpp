// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionHelpers::CheckDeviceInUseAndRegister'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionHelpers::CheckDeviceInUseAndRegister'::__l1::dtor$0
// Address: 1800929ab   Size: 12 bytes
// ==========================================================================
void `AcquisitionHelpers::CheckDeviceInUseAndRegister'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `AcquisitionHelpers::CheckDeviceInUseAndRegister'::__l1::dtor$4
// Address: 1800929bd   Size: 14 bytes
// ==========================================================================
void `AcquisitionHelpers::CheckDeviceInUseAndRegister'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800929c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// `AcquisitionHelpers::CheckDeviceInUseAndRegister'::__l1::catch$16
// Address: 1800929d6   Size: 65 bytes
// ==========================================================================
undefined8
`AcquisitionHelpers::CheckDeviceInUseAndRegister'::__l1::catch_16
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x68));
  *(long *)(param_2 + 0x38) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x68));
  return 0;
}

