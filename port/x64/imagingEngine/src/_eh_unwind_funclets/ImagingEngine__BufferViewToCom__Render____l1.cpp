// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__BufferViewToCom__Render::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__BufferViewToCom__Render_dtor$0
// Address: 18017a630   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_BufferViewToCom_Render_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  FPUStateSaver__dtor_FPUStateSaver((FPUStateSaver *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__BufferViewToCom__Render_catch$6
// Address: 18017a642   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_BufferViewToCom_Render_l1_catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__BufferViewToCom__Render_catch$7
// Address: 18017a68a   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_BufferViewToCom_Render_l1_catch_7(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x38);
  return 0;
}

