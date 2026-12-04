// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoMediaHandler::CreateDocument'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoMediaHandler::CreateDocument'::__l1::catch$13
// Address: 180086253   Size: 65 bytes
// ==========================================================================
undefined8 `PhotoMediaHandler::CreateDocument'::__l1::catch_13(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x58) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

