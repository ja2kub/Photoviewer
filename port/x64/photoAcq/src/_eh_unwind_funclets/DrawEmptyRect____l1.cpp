// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DrawEmptyRect::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DrawEmptyRect_dtor$0
// Address: 180095973   Size: 12 bytes
// ==========================================================================
void Gh_DrawEmptyRect_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  AutoRestoreDC__dtor_AutoRestoreDC((AutoRestoreDC *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_DrawEmptyRect_dtor$1
// Address: 180095985   Size: 12 bytes
// ==========================================================================
void Gh_DrawEmptyRect_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser *)(param_2 + 0x50));
  return;
}

