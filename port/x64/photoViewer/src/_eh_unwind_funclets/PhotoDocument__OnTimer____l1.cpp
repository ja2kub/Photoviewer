// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocument__OnTimer::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocument__OnTimer_catch$3
// Address: 180086615   Size: 46 bytes
// ==========================================================================
undefined8 Gh_PhotoDocument_OnTimer_l1_catch_3(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// GhidraQ_PhotoDocument__OnTimer_catch$2
// Address: 18008842a   Size: 79 bytes
// ==========================================================================
undefined8 Gh_PhotoDocument_OnTimer_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  PhotoDocument *self;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  self = *(PhotoDocument **)(param_2 + 0x50);
  PhotoDocument__SetLoadStatus(self,lVar1);
  PhotoDocument__StopSqmTimer(self);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

