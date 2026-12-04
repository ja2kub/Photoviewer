// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionWizard::RunWizard'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionWizard::RunWizard'::__l1::dtor$0
// Address: 180091480   Size: 12 bytes
// ==========================================================================
void `AcquisitionWizard::RunWizard'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `AcquisitionWizard::RunWizard'::__l1::dtor$1
// Address: 180091492   Size: 14 bytes
// ==========================================================================
void `AcquisitionWizard::RunWizard'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180091499. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `AcquisitionWizard::RunWizard'::__l1::dtor$2
// Address: 1800914ab   Size: 12 bytes
// ==========================================================================
void `AcquisitionWizard::RunWizard'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `AcquisitionWizard::RunWizard'::__l1::catch$7
// Address: 1800914bd   Size: 45 bytes
// ==========================================================================
void `AcquisitionWizard::RunWizard'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  AcquisitionHelpers::ShowStartupError(lVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

