// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`SimpleSlideshowDisplay::Play'::::l1
#include "../../types.h"

// ==========================================================================
// `SimpleSlideshowDisplay::Play'::__l1::catch$24
// Address: 180087b2d   Size: 65 bytes
// ==========================================================================
undefined8 `SimpleSlideshowDisplay::Play'::__l1::catch_24(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x68) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

// ==========================================================================
// `SimpleSlideshowDisplay::Play'::__l1::catch$25
// Address: 180087b75   Size: 65 bytes
// ==========================================================================
undefined8 `SimpleSlideshowDisplay::Play'::__l1::catch_25(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x68) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

