// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquirePluginsDialog::InsertNewItem'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquirePluginsDialog::InsertNewItem'::__l1::dtor$2
// Address: 180094f9b   Size: 12 bytes
// ==========================================================================
void `PhotoAcquirePluginsDialog::InsertNewItem'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::Ptr<_GUID>::~Ptr<_GUID>((Ptr<_GUID> *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `PhotoAcquirePluginsDialog::InsertNewItem'::__l1::catch$9
// Address: 180094fad   Size: 65 bytes
// ==========================================================================
undefined8
`PhotoAcquirePluginsDialog::InsertNewItem'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

