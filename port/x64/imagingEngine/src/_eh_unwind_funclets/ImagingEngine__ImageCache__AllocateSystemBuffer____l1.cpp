// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ImageCache__AllocateSystemBuffer::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ImageCache__AllocateSystemBuffer_dtor$0
// Address: 18017d766   Size: 29 bytes
// ==========================================================================
void Gh_ImagingEngine_ImageCache_AllocateSystemBuffer_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x30),0x30);
  return;
}

