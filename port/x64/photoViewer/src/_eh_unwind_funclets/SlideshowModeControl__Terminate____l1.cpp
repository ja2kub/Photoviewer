// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_SlideshowModeControl__Terminate::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_SlideshowModeControl__Terminate_catch$3
// Address: 180087a74   Size: 50 bytes
// ==========================================================================
undefined8 Gh_SlideshowModeControl_Terminate_l1_catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x78) = 1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

// ==========================================================================
// GhidraQ_SlideshowModeControl__Terminate_catch$4
// Address: 180087aad   Size: 50 bytes
// ==========================================================================
undefined8 Gh_SlideshowModeControl_Terminate_l1_catch_4(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x78) = 1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// GhidraQ_SlideshowModeControl__Terminate_catch$5
// Address: 180087ae6   Size: 46 bytes
// ==========================================================================
undefined8 Gh_SlideshowModeControl_Terminate_l1_catch_5(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

