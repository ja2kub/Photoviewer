// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIControls::InPlaceEdit::BeginForPath'::::l1
#include "../../types.h"

// ==========================================================================
// `UIControls::InPlaceEdit::BeginForPath'::__l1::catch$4
// Address: 180096bbc   Size: 99 bytes
// ==========================================================================
undefined8
`UIControls::InPlaceEdit::BeginForPath'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  InPlaceEdit *this;
  BOOL BVar1;
  
  this = *(InPlaceEdit **)(param_2 + 0x90);
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)this->field_0x8);
  }
  UIControls::InPlaceEdit::ClearMembers(this);
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return 0;
}

