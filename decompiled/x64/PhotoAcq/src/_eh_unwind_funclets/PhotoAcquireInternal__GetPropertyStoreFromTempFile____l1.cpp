// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::GetPropertyStoreFromTempFile'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::GetPropertyStoreFromTempFile'::__l1::catch$26
// Address: 180093219   Size: 68 bytes
// ==========================================================================
undefined8
`PhotoAcquireInternal::GetPropertyStoreFromTempFile'::__l1::catch_26
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x88) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

