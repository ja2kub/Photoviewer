// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWizard__GetWindowIcons::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWizard__GetWindowIcons_dtor$0
// Address: 180091361   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWizard_GetWindowIcons_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser__dtor_AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser
            ((AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWizard__GetWindowIcons_dtor$1
// Address: 180091373   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWizard_GetWindowIcons_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser__dtor_AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser
            ((AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWizard__GetWindowIcons_catch$3
// Address: 180091385   Size: 65 bytes
// ==========================================================================
undefined8 Gh_AcquisitionWizard_GetWindowIcons_l1_catch_3(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x58) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

