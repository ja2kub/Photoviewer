// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__HistogramToCom__Calculate::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__HistogramToCom__Calculate_catch$2
// Address: 18017a4da   Size: 68 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_HistogramToCom_Calculate_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x68));
  *(long *)(param_2 + 200) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x68));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__HistogramToCom__Calculate_catch$3
// Address: 18017a525   Size: 38 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_HistogramToCom_Calculate_l1_catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 200) = *(undefined4 *)(param_2 + 100);
  return 0;
}

