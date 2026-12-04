// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_SlideshowModeControl__InitializeInternal::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_SlideshowModeControl__InitializeInternal_dtor$0
// Address: 1800853e0   Size: 12 bytes
// ==========================================================================
void Gh_SlideshowModeControl_InitializeInternal_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506__dtor_CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
            ((CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
              *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_SlideshowModeControl__InitializeInternal_catch$13
// Address: 18008798a   Size: 65 bytes
// ==========================================================================
undefined8
Gh_SlideshowModeControl_InitializeInternal_l1_catch_13(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x78) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

