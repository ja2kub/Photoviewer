// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocument::OnTimer'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocument::OnTimer'::__l1::catch$3
// Address: 180086615   Size: 46 bytes
// ==========================================================================
undefined8 `PhotoDocument::OnTimer'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// `PhotoDocument::OnTimer'::__l1::catch$2
// Address: 18008842a   Size: 79 bytes
// ==========================================================================
undefined8 `PhotoDocument::OnTimer'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  PhotoDocument *this;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  this = *(PhotoDocument **)(param_2 + 0x50);
  PhotoDocument::SetLoadStatus(this,lVar1);
  PhotoDocument::StopSqmTimer(this);
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

