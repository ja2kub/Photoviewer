// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerEventView::HitTest'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerEventView::HitTest'::__l1::dtor$0
// Address: 1800943c7   Size: 12 bytes
// ==========================================================================
void `PhotoPickerEventView::HitTest'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Gdiplus::Graphics::~Graphics((Graphics *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `PhotoPickerEventView::HitTest'::__l1::catch$24
// Address: 1800943d9   Size: 102 bytes
// ==========================================================================
undefined8 `PhotoPickerEventView::HitTest'::__l1::catch_24(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  *(undefined4 *)(param_2 + 0x78) = 0xffffffff;
  **(undefined4 **)(param_2 + 0xa0) = 0;
  puVar1 = *(undefined8 **)(param_2 + 0xa8);
  *puVar1 = 0;
  puVar1[1] = 0;
  if ((*(undefined2 **)(param_2 + 0xb0) != (undefined2 *)0x0) && (*(int *)(param_2 + 0x1e0) != 0)) {
    **(undefined2 **)(param_2 + 0xb0) = 0;
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0xd0));
  return 0;
}

