// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_LaunchAutoplayHandlerOnNewThread::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_LaunchAutoplayHandlerOnNewThread_dtor$0
// Address: 180090d32   Size: 12 bytes
// ==========================================================================
void Gh_LaunchAutoplayHandlerOnNewThread_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__Ptr__AutoplayThreadData__dtor_Ptr__AutoplayThreadData
            ((Ptr__AutoplayThreadData *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// GhidraQ_LaunchAutoplayHandlerOnNewThread_dtor$1
// Address: 180090d44   Size: 12 bytes
// ==========================================================================
void Gh_LaunchAutoplayHandlerOnNewThread_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__String__dtor_String((String *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// GhidraQ_LaunchAutoplayHandlerOnNewThread_dtor$2
// Address: 180090d56   Size: 12 bytes
// ==========================================================================
void Gh_LaunchAutoplayHandlerOnNewThread_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__SmartLoadLibrary__dtor_SmartLoadLibrary((SmartLoadLibrary *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_LaunchAutoplayHandlerOnNewThread_catch$18
// Address: 180090d81   Size: 65 bytes
// ==========================================================================
undefined8 Gh_LaunchAutoplayHandlerOnNewThread_l1_catch_18(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x78) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

