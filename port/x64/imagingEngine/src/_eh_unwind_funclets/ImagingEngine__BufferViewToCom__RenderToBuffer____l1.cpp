// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__BufferViewToCom__RenderToBuffer::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__BufferViewToCom__RenderToBuffer_dtor$0
// Address: 18017a6d9   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_BufferViewToCom_RenderToBuffer_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver__dtor_FPUStateSaver((FPUStateSaver *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__BufferViewToCom__RenderToBuffer_catch$2
// Address: 18017a6eb   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_BufferViewToCom_RenderToBuffer_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x40) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__BufferViewToCom__RenderToBuffer_catch$3
// Address: 18017a733   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_BufferViewToCom_RenderToBuffer_l1_catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x44);
  return 0;
}

