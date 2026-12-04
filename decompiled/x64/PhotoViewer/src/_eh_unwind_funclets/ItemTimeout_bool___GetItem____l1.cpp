// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ItemTimeout<bool>::GetItem'::::l1
#include "../../types.h"

// ==========================================================================
// `ItemTimeout<bool>::GetItem'::__l1::dtor$0
// Address: 18008707c   Size: 14 bytes
// ==========================================================================
void `ItemTimeout<bool>::GetItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180087083. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `ItemTimeout<bool>::GetItem'::__l1::catch$1
// Address: 180087095   Size: 68 bytes
// ==========================================================================
undefined8 `ItemTimeout<bool>::GetItem'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x88) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

