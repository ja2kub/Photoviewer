// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWizard__ShowSettings::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWizard__ShowSettings_dtor$0
// Address: 180091549   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWizard_ShowSettings_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWizard__ShowSettings_dtor$1
// Address: 18009155b   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWizard_ShowSettings_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWizard__ShowSettings_dtor$2
// Address: 18009156d   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWizard_ShowSettings_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWizard__ShowSettings_catch$10
// Address: 18009157f   Size: 68 bytes
// ==========================================================================
undefined8 Gh_AcquisitionWizard_ShowSettings_l1_catch_10(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x80) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

