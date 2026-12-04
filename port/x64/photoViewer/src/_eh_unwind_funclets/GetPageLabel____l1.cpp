// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_GetPageLabel::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_GetPageLabel_dtor$0
// Address: 1800892ac   Size: 38 bytes
// ==========================================================================
void Gh_GetPageLabel_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    Base__ResourceStringFormat__dtor_ResourceStringFormat(*(ResourceStringFormat **)(param_2 + 0x40));
  }
  return;
}

