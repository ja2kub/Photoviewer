// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ModeControlCommon::OnDisplayStateChanged'::::l1
#include "../../types.h"

// ==========================================================================
// `ModeControlCommon::OnDisplayStateChanged'::__l1::catch$4
// Address: 180087843   Size: 65 bytes
// ==========================================================================
undefined8
`ModeControlCommon::OnDisplayStateChanged'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x50) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

