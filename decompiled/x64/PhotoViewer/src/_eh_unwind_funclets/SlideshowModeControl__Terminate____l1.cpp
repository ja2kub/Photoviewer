// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`SlideshowModeControl::Terminate'::::l1
#include "../../types.h"

// ==========================================================================
// `SlideshowModeControl::Terminate'::__l1::catch$3
// Address: 180087a74   Size: 50 bytes
// ==========================================================================
undefined8 `SlideshowModeControl::Terminate'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x78) = 1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

// ==========================================================================
// `SlideshowModeControl::Terminate'::__l1::catch$4
// Address: 180087aad   Size: 50 bytes
// ==========================================================================
undefined8 `SlideshowModeControl::Terminate'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x78) = 1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// `SlideshowModeControl::Terminate'::__l1::catch$5
// Address: 180087ae6   Size: 46 bytes
// ==========================================================================
undefined8 `SlideshowModeControl::Terminate'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

