// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerEventView__MeasureDateSection::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerEventView__MeasureDateSection_dtor$0
// Address: 180094542   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerEventView_MeasureDateSection_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Gdiplus__StringFormat__dtor_StringFormat((StringFormat *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerEventView__MeasureDateSection_catch$5
// Address: 180094554   Size: 46 bytes
// ==========================================================================
undefined8
Gh_PhotoPickerEventView_MeasureDateSection_l1_catch_5(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x68));
  return 0;
}

