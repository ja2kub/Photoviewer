// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionWizard::BeginCopyProgress'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionWizard::BeginCopyProgress'::__l1::dtor$0
// Address: 180090e2a   Size: 14 bytes
// ==========================================================================
void `AcquisitionWizard::BeginCopyProgress'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180090e31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `AcquisitionWizard::BeginCopyProgress'::__l1::catch$1
// Address: 180090e43   Size: 81 bytes
// ==========================================================================
undefined8
`AcquisitionWizard::BeginCopyProgress'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x58) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

