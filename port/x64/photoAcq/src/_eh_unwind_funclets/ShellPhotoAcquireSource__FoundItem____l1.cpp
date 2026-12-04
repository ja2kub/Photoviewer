// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhotoAcquireSource__FoundItem::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__FoundItem_dtor$0
// Address: 1800954d5   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_FoundItem_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  EnumeratedCameraItem__dtor_EnumeratedCameraItem((EnumeratedCameraItem *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__FoundItem_dtor$3
// Address: 1800954e7   Size: 16 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_FoundItem_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  Base__PtrHeapCom__ITEMIDLIST_ABSOLUTE__dtor_PtrHeapCom__ITEMIDLIST_ABSOLUTE
            ((PtrHeapCom__ITEMIDLIST_ABSOLUTE *)(param_2 + 0x40));
  return;
}

