// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ColorManagementEffect__SetActualSourceColorProfile::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ColorManagementEffect__SetActualSourceColorProfile_catch$1
// Address: 18017cb0a   Size: 72 bytes
// ==========================================================================
undefined8
Gh_h6b705873_l1_catch_1
          (undefined8 param_1,longlong param_2)

{
  ColorManagementEffect *self;
  
  self = *(ColorManagementEffect **)(param_2 + 0x40);
  if (*(char *)((longlong)&self->field_0x1560 + 4) != '\0') {
    *(undefined1 *)((longlong)&self->field_0x1560 + 4) = 0;
    ImagingEngine__ColorManagementEffect__ActualSourceColorProfileChanged(self);
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

