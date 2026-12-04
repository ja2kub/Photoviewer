// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquirePluginsDialog_DoModal::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquirePluginsDialog_DoModal_dtor$0
// Address: 180095099   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquirePluginsDialog_DoModal_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  PhotoAcquirePluginsDialog__dtor_PhotoAcquirePluginsDialog
            ((PhotoAcquirePluginsDialog *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquirePluginsDialog_DoModal_catch$5
// Address: 1800950ab   Size: 68 bytes
// ==========================================================================
undefined8 Gh_PhotoAcquirePluginsDialog_DoModal_l1_catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0xe0) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

