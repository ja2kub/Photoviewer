// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UIControls__IsolationAwareTaskDialog__AddHelpLink::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UIControls__IsolationAwareTaskDialog__AddHelpLink_catch$7
// Address: 1800895bd   Size: 79 bytes
// ==========================================================================
undefined8
Gh_UIControls_IsolationAwareTaskDialog_AddHelpLink_l1_catch_7
          (undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  ATL__CSimpleStringT__unsigned_short_0__Empty
            ((CSimpleStringT__unsigned_short_0 *)(*(longlong *)(param_2 + 0x60) + 0xa0));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

