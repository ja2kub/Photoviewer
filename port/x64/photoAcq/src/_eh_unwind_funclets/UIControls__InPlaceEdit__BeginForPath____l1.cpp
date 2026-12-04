// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UIControls__InPlaceEdit__BeginForPath::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UIControls__InPlaceEdit__BeginForPath_catch$4
// Address: 180096bbc   Size: 99 bytes
// ==========================================================================
undefined8
Gh_UIControls_InPlaceEdit_BeginForPath_l1_catch_4(undefined8 param_1,longlong param_2)

{
  InPlaceEdit *self;
  BOOL BVar1;
  
  self = *(InPlaceEdit **)(param_2 + 0x90);
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)self->field_0x8);
  }
  UIControls__InPlaceEdit__ClearMembers(self);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x60));
  return 0;
}

