// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::PrePopulateThumbnail'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::PrePopulateThumbnail'::__l1::catch$17
// Address: 18009340b   Size: 65 bytes
// ==========================================================================
undefined8
`PhotoAcquireInternal::PrePopulateThumbnail'::__l1::catch_17(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x70) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

