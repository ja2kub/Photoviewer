// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerDialog__EndSelection::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerDialog__EndSelection_dtor$3
// Address: 180093e9a   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerDialog_EndSelection_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid((stringdispid *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerDialog__EndSelection_dtor$8
// Address: 180093eac   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerDialog_EndSelection_l1_dtor_8(undefined8 param_1,longlong param_2)

{
  DataStructs__IntSet__dtor_IntSet((IntSet *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerDialog__EndSelection_dtor$13
// Address: 180093ebe   Size: 41 bytes
// ==========================================================================
void Gh_PhotoPickerDialog_EndSelection_l1_dtor_13(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    Base__String__dtor_String((String *)(param_2 + 0x88));
  }
  return;
}

