// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`CReadOnlyStreamOnStaticMemory::HrCreateImpl<CReadOnlyStreamOnStaticMemory>'::::l1
#include "../../types.h"

// ==========================================================================
// `CReadOnlyStreamOnStaticMemory::HrCreateImpl<CReadOnlyStreamOnStaticMemory>'::__l1::catch$2
// Address: 180086a57   Size: 73 bytes
// ==========================================================================
undefined8
`CReadOnlyStreamOnStaticMemory::HrCreateImpl<CReadOnlyStreamOnStaticMemory>'::__l1::catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  **(undefined8 **)(param_2 + 0x50) = 0;
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

