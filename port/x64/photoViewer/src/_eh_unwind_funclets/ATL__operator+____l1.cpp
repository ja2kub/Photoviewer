// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__operator_plus::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__operator_plus_dtor$0
// Address: 18008990f   Size: 38 bytes
// ==========================================================================
void Gh_ATL_operator_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    Base__ResourceStringFormat__dtor_ResourceStringFormat(*(ResourceStringFormat **)(param_2 + 0x50));
  }
  return;
}

