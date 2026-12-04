// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`CReadOnlyStreamOnStaticMemory::HrCreate'::::l1
#include "../../types.h"

// ==========================================================================
// `CReadOnlyStreamOnStaticMemory::HrCreate'::__l1::catch$1
// Address: 180084839   Size: 73 bytes
// ==========================================================================
undefined8
`CReadOnlyStreamOnStaticMemory::HrCreate'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x68) = lVar1;
  **(undefined8 **)(param_2 + 0x60) = 0;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

