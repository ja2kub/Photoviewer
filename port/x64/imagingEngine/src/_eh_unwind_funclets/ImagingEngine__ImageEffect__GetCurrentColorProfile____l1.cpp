// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ImageEffect__GetCurrentColorProfile::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ImageEffect__GetCurrentColorProfile_dtor$0
// Address: 18017b44d   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_ImageEffect_GetCurrentColorProfile_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__ColorProfile__dtor_ColorProfile((ColorProfile *)(param_2 + 0x20));
  return;
}

