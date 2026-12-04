// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhotoAcquireSource__GetNumFolders::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__GetNumFolders_dtor$1
// Address: 180095626   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_GetNumFolders_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0xb8));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__GetNumFolders_catch$13
// Address: 180095638   Size: 55 bytes
// ==========================================================================
undefined8
Gh_ShellPhotoAcquireSource_GetNumFolders_l1_catch_13(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0xa8) = *(undefined4 *)(param_2 + 0x48);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

