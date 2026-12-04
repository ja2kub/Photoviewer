// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UserInputInfoBase::Create'::::l1
#include "../../types.h"

// ==========================================================================
// `UserInputInfoBase::Create'::__l1::dtor$2
// Address: 180095ce8   Size: 12 bytes
// ==========================================================================
void `UserInputInfoBase::Create'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `UserInputInfoBase::Create'::__l1::catch$6
// Address: 180095cfa   Size: 65 bytes
// ==========================================================================
undefined8 `UserInputInfoBase::Create'::__l1::catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x78) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return 0;
}

