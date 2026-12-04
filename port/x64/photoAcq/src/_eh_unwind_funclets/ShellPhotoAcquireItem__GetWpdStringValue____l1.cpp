// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhotoAcquireItem__GetWpdStringValue::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhotoAcquireItem__GetWpdStringValue_dtor$4
// Address: 180095359   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireItem_GetWpdStringValue_l1_dtor_4(undefined8 param_1,longlong param_2)

{
  Base__PtrHeapCom__ITEMIDLIST_ABSOLUTE__dtor_PtrHeapCom__ITEMIDLIST_ABSOLUTE
            ((PtrHeapCom__ITEMIDLIST_ABSOLUTE *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireItem__GetWpdStringValue_catch$20
// Address: 18009536b   Size: 68 bytes
// ==========================================================================
undefined8
Gh_ShellPhotoAcquireItem_GetWpdStringValue_l1_catch_20(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x80) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

