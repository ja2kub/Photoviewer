// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellPhotoAcquireItem::Initialize'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellPhotoAcquireItem::Initialize'::__l1::catch$4
// Address: 1800953b6   Size: 68 bytes
// ==========================================================================
undefined8 `ShellPhotoAcquireItem::Initialize'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 200) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

