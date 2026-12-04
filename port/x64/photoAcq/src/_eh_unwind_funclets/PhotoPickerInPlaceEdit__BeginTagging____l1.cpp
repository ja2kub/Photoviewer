// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerInPlaceEdit__BeginTagging::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerInPlaceEdit__BeginTagging_dtor$5
// Address: 180094706   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerInPlaceEdit_BeginTagging_l1_dtor_5(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release
            ((PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
             (param_2 + 0xa0));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerInPlaceEdit__BeginTagging_catch$21
// Address: 180094731   Size: 69 bytes
// ==========================================================================
undefined8
Gh_PhotoPickerInPlaceEdit_BeginTagging_l1_catch_21(undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0xa8));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xa8));
  return 0;
}

