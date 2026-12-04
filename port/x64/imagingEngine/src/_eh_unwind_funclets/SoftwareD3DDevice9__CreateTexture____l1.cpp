// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_SoftwareD3DDevice9__CreateTexture::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_SoftwareD3DDevice9__CreateTexture_dtor$0
// Address: 18017d018   Size: 29 bytes
// ==========================================================================
void Gh_SoftwareD3DDevice9_CreateTexture_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x30),0x20);
  return;
}

// ==========================================================================
// GhidraQ_SoftwareD3DDevice9__CreateTexture_catch$2
// Address: 18017d03c   Size: 68 bytes
// ==========================================================================
undefined8 Gh_SoftwareD3DDevice9_CreateTexture_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x88) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

