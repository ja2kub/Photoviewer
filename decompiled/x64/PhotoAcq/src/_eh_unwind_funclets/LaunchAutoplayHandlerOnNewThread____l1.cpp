// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`LaunchAutoplayHandlerOnNewThread'::::l1
#include "../../types.h"

// ==========================================================================
// `LaunchAutoplayHandlerOnNewThread'::__l1::dtor$0
// Address: 180090d32   Size: 12 bytes
// ==========================================================================
void `LaunchAutoplayHandlerOnNewThread'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::Ptr<AutoplayThreadData>::~Ptr<AutoplayThreadData>
            ((Ptr<AutoplayThreadData> *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `LaunchAutoplayHandlerOnNewThread'::__l1::dtor$1
// Address: 180090d44   Size: 12 bytes
// ==========================================================================
void `LaunchAutoplayHandlerOnNewThread'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::String::~String((String *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// `LaunchAutoplayHandlerOnNewThread'::__l1::dtor$2
// Address: 180090d56   Size: 12 bytes
// ==========================================================================
void `LaunchAutoplayHandlerOnNewThread'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::SmartLoadLibrary::~SmartLoadLibrary((SmartLoadLibrary *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `LaunchAutoplayHandlerOnNewThread'::__l1::dtor$3
// Address: 180090d68   Size: 14 bytes
// ==========================================================================
void `LaunchAutoplayHandlerOnNewThread'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180090d6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `LaunchAutoplayHandlerOnNewThread'::__l1::catch$18
// Address: 180090d81   Size: 65 bytes
// ==========================================================================
undefined8 `LaunchAutoplayHandlerOnNewThread'::__l1::catch_18(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x78) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

