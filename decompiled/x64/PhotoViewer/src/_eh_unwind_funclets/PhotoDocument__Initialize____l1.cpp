// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocument::Initialize'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocument::Initialize'::__l1::catch$1
// Address: 1800861b1   Size: 65 bytes
// ==========================================================================
undefined8 `PhotoDocument::Initialize'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x70) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

