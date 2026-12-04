// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_TweakerDisplay__Initialize::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_TweakerDisplay__Initialize_dtor$1
// Address: 180087e7b   Size: 12 bytes
// ==========================================================================
void Gh_TweakerDisplay_Initialize_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  ATL__CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506__dtor_CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
            ((CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
              *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// GhidraQ_TweakerDisplay__Initialize_dtor$2
// Address: 180087e8d   Size: 12 bytes
// ==========================================================================
void Gh_TweakerDisplay_Initialize_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  ATL__CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506__dtor_CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
            ((CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
              *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// GhidraQ_TweakerDisplay__Initialize_catch$12
// Address: 180087e9f   Size: 68 bytes
// ==========================================================================
undefined8 Gh_TweakerDisplay_Initialize_l1_catch_12(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x58));
  *(long *)(param_2 + 0x98) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x58));
  return 0;
}

