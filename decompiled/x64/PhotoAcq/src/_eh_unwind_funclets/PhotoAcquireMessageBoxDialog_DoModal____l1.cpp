// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireMessageBoxDialog_DoModal'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireMessageBoxDialog_DoModal'::__l1::dtor$0
// Address: 180092dd2   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireMessageBoxDialog_DoModal'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  PhotoAcquireMessageBoxDialog::~PhotoAcquireMessageBoxDialog
            ((PhotoAcquireMessageBoxDialog *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `PhotoAcquireMessageBoxDialog_DoModal'::__l1::catch$2
// Address: 180092de4   Size: 68 bytes
// ==========================================================================
undefined8
`PhotoAcquireMessageBoxDialog_DoModal'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0xf8) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

