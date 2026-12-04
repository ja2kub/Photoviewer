// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ImageBufferCom__Clear::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ImageBufferCom__Clear_catch$3
// Address: 18017d366   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_ImageBufferCom_Clear_l1_catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_2 + 0x24);
  return 0;
}

