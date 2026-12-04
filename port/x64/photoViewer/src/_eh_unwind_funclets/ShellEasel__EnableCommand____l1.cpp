// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellEasel__EnableCommand::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellEasel__EnableCommand_dtor$2
// Address: 180085790   Size: 42 bytes
// ==========================================================================
void Gh_ShellEasel_EnableCommand_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(param_2 + 0x30),8,2,
             ATL__CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506__dtor_CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
            );
  return;
}

// ==========================================================================
// GhidraQ_ShellEasel__EnableCommand_catch$10
// Address: 1800857f0   Size: 65 bytes
// ==========================================================================
undefined8 Gh_ShellEasel_EnableCommand_l1_catch_10(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x70) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

