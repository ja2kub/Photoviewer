// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocument::LoadFromStream'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocument::LoadFromStream'::__l1::dtor$11
// Address: 180085220   Size: 14 bytes
// ==========================================================================
void `PhotoDocument::LoadFromStream'::__l1::dtor_11(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180085227. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0xa0));
  return;
}

// ==========================================================================
// `PhotoDocument::LoadFromStream'::__l1::catch$36
// Address: 180085240   Size: 49 bytes
// ==========================================================================
undefined8 `PhotoDocument::LoadFromStream'::__l1::catch_36(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x90));
  return 0;
}

// ==========================================================================
// `PhotoDocument::LoadFromStream'::__l1::catch$37
// Address: 180085280   Size: 55 bytes
// ==========================================================================
void `PhotoDocument::LoadFromStream'::__l1::catch_37(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0xa0));
  PhotoDocument::SetLoadStatus(*(PhotoDocument **)(param_2 + 0x88),lVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

