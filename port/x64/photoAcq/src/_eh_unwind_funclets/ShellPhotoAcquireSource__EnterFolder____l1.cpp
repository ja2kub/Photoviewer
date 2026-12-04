// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhotoAcquireSource__EnterFolder::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__EnterFolder_catch$5
// Address: 180095434   Size: 82 bytes
// ==========================================================================
undefined8
Gh_ShellPhotoAcquireSource_EnterFolder_l1_catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x60));
  *(long *)(param_2 + 0x30) = lVar1;
  SysFreeString(*(BSTR *)(param_2 + 0x48));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x60));
  return 0;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__EnterFolder_catch$6
// Address: 18009548d   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ShellPhotoAcquireSource_EnterFolder_l1_catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x70));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x70));
  return 0;
}

