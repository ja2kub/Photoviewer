// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquirePluginsDialog_DoModal'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquirePluginsDialog_DoModal'::__l1::dtor$0
// Address: 180095099   Size: 12 bytes
// ==========================================================================
void `PhotoAcquirePluginsDialog_DoModal'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  PhotoAcquirePluginsDialog::~PhotoAcquirePluginsDialog
            ((PhotoAcquirePluginsDialog *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `PhotoAcquirePluginsDialog_DoModal'::__l1::catch$5
// Address: 1800950ab   Size: 68 bytes
// ==========================================================================
undefined8 `PhotoAcquirePluginsDialog_DoModal'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0xe0) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

