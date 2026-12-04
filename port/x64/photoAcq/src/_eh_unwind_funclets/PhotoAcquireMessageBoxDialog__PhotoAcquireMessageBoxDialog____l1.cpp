// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireMessageBoxDialog__PhotoAcquireMessageBoxDialog::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireMessageBoxDialog__PhotoAcquireMessageBoxDialog_dtor$0
// Address: 180092da7   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireMessageBoxDialog_PhotoAcquireMessageBoxDialog_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  PhotoAcquireFakeTaskDialog__DeviceSelectionDialog__dtor_PhotoAcquireFakeTaskDialog__DeviceSelectionDialog
            (*(PhotoAcquireFakeTaskDialog__DeviceSelectionDialog **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireMessageBoxDialog__PhotoAcquireMessageBoxDialog_dtor$1
// Address: 180092db9   Size: 19 bytes
// ==========================================================================
void Gh_PhotoAcquireMessageBoxDialog_PhotoAcquireMessageBoxDialog_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base__String__dtor_String((String *)(*(longlong *)(param_2 + 0x30) + 0x80));
  return;
}

