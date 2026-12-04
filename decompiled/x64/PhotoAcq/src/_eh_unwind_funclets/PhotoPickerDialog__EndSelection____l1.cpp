// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerDialog::EndSelection'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerDialog::EndSelection'::__l1::dtor$3
// Address: 180093e9a   Size: 12 bytes
// ==========================================================================
void `PhotoPickerDialog::EndSelection'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `PhotoPickerDialog::EndSelection'::__l1::dtor$8
// Address: 180093eac   Size: 12 bytes
// ==========================================================================
void `PhotoPickerDialog::EndSelection'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  DataStructs::IntSet::~IntSet((IntSet *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `PhotoPickerDialog::EndSelection'::__l1::dtor$13
// Address: 180093ebe   Size: 41 bytes
// ==========================================================================
void `PhotoPickerDialog::EndSelection'::__l1::dtor_13(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    Base::String::~String((String *)(param_2 + 0x88));
  }
  return;
}

