// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_HandleTaskDialogEraseBackground::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_HandleTaskDialogEraseBackground_dtor$0
// Address: 180097387   Size: 12 bytes
// ==========================================================================
void Gh_HandleTaskDialogEraseBackground_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_HandleTaskDialogEraseBackground_catch$2
// Address: 180097399   Size: 53 bytes
// ==========================================================================
undefined8 Gh_HandleTaskDialogEraseBackground_l1_catch_2(undefined8 param_1,longlong param_2)

{
  **(undefined4 **)(param_2 + 0x28) = 0;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

