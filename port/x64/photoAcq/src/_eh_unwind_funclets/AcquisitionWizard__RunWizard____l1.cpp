// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWizard__RunWizard::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWizard__RunWizard_dtor$0
// Address: 180091480   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWizard_RunWizard_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWizard__RunWizard_dtor$2
// Address: 1800914ab   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWizard_RunWizard_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWizard__RunWizard_catch$7
// Address: 1800914bd   Size: 45 bytes
// ==========================================================================
void Gh_AcquisitionWizard_RunWizard_l1_catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  AcquisitionHelpers__ShowStartupError(lVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

