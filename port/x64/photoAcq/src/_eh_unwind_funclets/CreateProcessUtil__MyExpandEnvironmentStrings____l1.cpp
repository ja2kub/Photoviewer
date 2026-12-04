// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_CreateProcessUtil__MyExpandEnvironmentStrings::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_CreateProcessUtil__MyExpandEnvironmentStrings_dtor$0
// Address: 180096071   Size: 38 bytes
// ==========================================================================
void Gh_CreateProcessUtil_MyExpandEnvironmentStrings_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    Base__String__dtor_String(*(String **)(param_2 + 0x40));
  }
  return;
}

