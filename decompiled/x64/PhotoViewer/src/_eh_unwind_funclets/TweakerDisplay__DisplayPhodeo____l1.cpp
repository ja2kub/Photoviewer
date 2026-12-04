// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`TweakerDisplay::DisplayPhodeo'::::l1
#include "../../types.h"

// ==========================================================================
// `TweakerDisplay::DisplayPhodeo'::__l1::catch$5
// Address: 180085072   Size: 65 bytes
// ==========================================================================
undefined8 `TweakerDisplay::DisplayPhodeo'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x40) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

