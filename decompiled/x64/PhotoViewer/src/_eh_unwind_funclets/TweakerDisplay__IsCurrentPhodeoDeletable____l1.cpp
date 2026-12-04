// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`TweakerDisplay::IsCurrentPhodeoDeletable'::::l1
#include "../../types.h"

// ==========================================================================
// `TweakerDisplay::IsCurrentPhodeoDeletable'::__l1::catch$15
// Address: 180085e15   Size: 65 bytes
// ==========================================================================
undefined8
`TweakerDisplay::IsCurrentPhodeoDeletable'::__l1::catch_15(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x60) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return 0;
}

