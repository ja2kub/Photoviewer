// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoMediaHandlerCanvas::SetDocument'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoMediaHandlerCanvas::SetDocument'::__l1::catch$12
// Address: 180084fd2   Size: 65 bytes
// ==========================================================================
undefined8
`PhotoMediaHandlerCanvas::SetDocument'::__l1::catch_12(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x70) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

