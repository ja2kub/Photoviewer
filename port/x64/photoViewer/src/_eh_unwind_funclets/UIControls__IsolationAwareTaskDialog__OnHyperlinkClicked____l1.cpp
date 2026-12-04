// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UIControls__IsolationAwareTaskDialog__OnHyperlinkClicked::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UIControls__IsolationAwareTaskDialog__OnHyperlinkClicked_dtor$26
// Address: 180089613   Size: 12 bytes
// ==========================================================================
void Gh_UIControls_IsolationAwareTaskDialog_OnHyperlinkClicked_l1_dtor_26
               (undefined8 param_1,longlong param_2)

{
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// GhidraQ_UIControls__IsolationAwareTaskDialog__OnHyperlinkClicked_catch$39
// Address: 180089625   Size: 63 bytes
// ==========================================================================
undefined8
Gh_UIControls_IsolationAwareTaskDialog_OnHyperlinkClicked_l1_catch_39
          (undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

