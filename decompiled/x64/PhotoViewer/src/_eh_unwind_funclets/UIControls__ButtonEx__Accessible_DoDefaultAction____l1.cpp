// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIControls::ButtonEx::Accessible_DoDefaultAction'::::l1
#include "../../types.h"

// ==========================================================================
// `UIControls::ButtonEx::Accessible_DoDefaultAction'::__l1::catch$1
// Address: 1800896a6   Size: 65 bytes
// ==========================================================================
undefined8
`UIControls::ButtonEx::Accessible_DoDefaultAction'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x40) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

