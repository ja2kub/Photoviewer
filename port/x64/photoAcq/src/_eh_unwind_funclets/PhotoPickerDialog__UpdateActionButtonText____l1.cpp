// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerDialog__UpdateActionButtonText::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerDialog__UpdateActionButtonText_dtor$0
// Address: 1800940d2   Size: 38 bytes
// ==========================================================================
void Gh_PhotoPickerDialog_UpdateActionButtonText_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    Base__String__dtor_String((String *)(param_2 + 0x60));
  }
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerDialog__UpdateActionButtonText_dtor$1
// Address: 1800940ff   Size: 38 bytes
// ==========================================================================
void Gh_PhotoPickerDialog_UpdateActionButtonText_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 2) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffd;
    Base__String__dtor_String((String *)(param_2 + 0x68));
  }
  return;
}

