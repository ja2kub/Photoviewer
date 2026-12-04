// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_WpdAttachmentItem__GetStream::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_WpdAttachmentItem__GetStream_dtor$0
// Address: 180095f09   Size: 12 bytes
// ==========================================================================
void Gh_WpdAttachmentItem_GetStream_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0xc0));
  return;
}

// ==========================================================================
// GhidraQ_WpdAttachmentItem__GetStream_catch$14
// Address: 180095f1b   Size: 68 bytes
// ==========================================================================
undefined8 Gh_WpdAttachmentItem_GetStream_l1_catch_14(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0xb8) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

