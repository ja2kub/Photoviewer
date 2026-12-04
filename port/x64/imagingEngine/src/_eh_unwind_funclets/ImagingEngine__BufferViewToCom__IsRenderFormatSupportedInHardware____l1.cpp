// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__BufferViewToCom__IsRenderFormatSupportedInHardware::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__BufferViewToCom__IsRenderFormatSupportedInHardware_catch$2
// Address: 18017a5be   Size: 35 bytes
// ==========================================================================
undefined8
Gh_h18375739_l1_catch_2
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__BufferViewToCom__IsRenderFormatSupportedInHardware_catch$3
// Address: 18017a5e8   Size: 65 bytes
// ==========================================================================
undefined8
Gh_h18375739_l1_catch_3
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x78) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

