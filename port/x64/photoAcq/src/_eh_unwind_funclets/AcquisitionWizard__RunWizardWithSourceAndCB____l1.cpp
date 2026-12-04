// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWizard__RunWizardWithSourceAndCB::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWizard__RunWizardWithSourceAndCB_dtor$1
// Address: 1800914f1   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWizard_RunWizardWithSourceAndCB_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWizard__RunWizardWithSourceAndCB_catch$4
// Address: 180091503   Size: 45 bytes
// ==========================================================================
void Gh_AcquisitionWizard_RunWizardWithSourceAndCB_l1_catch_4
               (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  AcquisitionHelpers__ShowStartupError(lVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

