// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellEasel::Run'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellEasel::Run'::__l1::dtor$0
// Address: 1800854c0   Size: 14 bytes
// ==========================================================================
void `ShellEasel::Run'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800854c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x5c0));
  return;
}

// ==========================================================================
// `ShellEasel::Run'::__l1::dtor$1
// Address: 1800854d9   Size: 14 bytes
// ==========================================================================
void `ShellEasel::Run'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800854e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x5d0));
  return;
}

// ==========================================================================
// `ShellEasel::Run'::__l1::catch$2
// Address: 1800854f2   Size: 74 bytes
// ==========================================================================
undefined8 `ShellEasel::Run'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x5c0));
  *(long *)(param_2 + 0x158) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x5c0));
  return 0;
}

// ==========================================================================
// `ShellEasel::Run'::__l1::catch$3
// Address: 180085543   Size: 74 bytes
// ==========================================================================
undefined8 `ShellEasel::Run'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x5d0));
  *(long *)(param_2 + 0x158) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x5d0));
  return 0;
}

