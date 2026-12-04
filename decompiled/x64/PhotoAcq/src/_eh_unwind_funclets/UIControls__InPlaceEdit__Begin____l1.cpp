// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIControls::InPlaceEdit::Begin'::::l1
#include "../../types.h"

// ==========================================================================
// `UIControls::InPlaceEdit::Begin'::__l1::catch$1
// Address: 180096b7b   Size: 58 bytes
// ==========================================================================
undefined8 `UIControls::InPlaceEdit::Begin'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  UIControls::InPlaceEdit::ClearMembers(*(InPlaceEdit **)(param_2 + 0x80));
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return 0;
}

