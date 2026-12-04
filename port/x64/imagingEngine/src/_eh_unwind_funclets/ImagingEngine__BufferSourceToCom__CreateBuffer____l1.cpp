// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__BufferSourceToCom__CreateBuffer::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__BufferSourceToCom__CreateBuffer_catch$6
// Address: 18017ddf6   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_BufferSourceToCom_CreateBuffer_l1_catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x20) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__BufferSourceToCom__CreateBuffer_catch$7
// Address: 18017de3e   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_BufferSourceToCom_CreateBuffer_l1_catch_7(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x28);
  return 0;
}

