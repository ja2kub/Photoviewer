// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireOptionsDialog__OnInitDialog::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireOptionsDialog__OnInitDialog_dtor$0
// Address: 180093940   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireOptionsDialog_OnInitDialog_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  TransferPluginList__dtor_TransferPluginList((TransferPluginList *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireOptionsDialog__OnInitDialog_dtor$1
// Address: 180093952   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireOptionsDialog_OnInitDialog_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  DestinationFolder__dtor_DestinationFolder((DestinationFolder *)(param_2 + 0xc0));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireOptionsDialog__OnInitDialog_catch$6
// Address: 180093964   Size: 87 bytes
// ==========================================================================
undefined8
Gh_PhotoAcquireOptionsDialog_OnInitDialog_l1_catch_6(undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0x78));
  EndDialog(*(HWND *)(*(longlong *)(param_2 + 0x50) + 0x60),-1);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x78));
  return 0;
}

