// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`TweakerDisplay::OnPhodeoFileChanged'::::l1
#include "../../types.h"

// ==========================================================================
// `TweakerDisplay::OnPhodeoFileChanged'::__l1::catch$4
// Address: 180087eea   Size: 81 bytes
// ==========================================================================
undefined8 `TweakerDisplay::OnPhodeoFileChanged'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x40) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

