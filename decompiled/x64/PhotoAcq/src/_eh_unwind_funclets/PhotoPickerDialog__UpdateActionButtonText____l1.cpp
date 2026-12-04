// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerDialog::UpdateActionButtonText'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerDialog::UpdateActionButtonText'::__l1::dtor$0
// Address: 1800940d2   Size: 38 bytes
// ==========================================================================
void `PhotoPickerDialog::UpdateActionButtonText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    Base::String::~String((String *)(param_2 + 0x60));
  }
  return;
}

// ==========================================================================
// `PhotoPickerDialog::UpdateActionButtonText'::__l1::dtor$1
// Address: 1800940ff   Size: 38 bytes
// ==========================================================================
void `PhotoPickerDialog::UpdateActionButtonText'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 2) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffd;
    Base::String::~String((String *)(param_2 + 0x68));
  }
  return;
}

