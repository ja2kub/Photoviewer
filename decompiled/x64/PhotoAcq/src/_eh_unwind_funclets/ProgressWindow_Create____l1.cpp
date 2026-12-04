// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ProgressWindow_Create'::::l1
#include "../../types.h"

// ==========================================================================
// `ProgressWindow_Create'::__l1::dtor$1
// Address: 18009521c   Size: 12 bytes
// ==========================================================================
void `ProgressWindow_Create'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `ProgressWindow_Create'::__l1::catch$4
// Address: 18009522e   Size: 65 bytes
// ==========================================================================
undefined8 `ProgressWindow_Create'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x58) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

