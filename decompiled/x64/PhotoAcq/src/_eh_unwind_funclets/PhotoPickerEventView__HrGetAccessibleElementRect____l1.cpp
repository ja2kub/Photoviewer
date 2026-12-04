// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerEventView::HrGetAccessibleElementRect'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerEventView::HrGetAccessibleElementRect'::__l1::dtor$0
// Address: 180094446   Size: 12 bytes
// ==========================================================================
void `PhotoPickerEventView::HrGetAccessibleElementRect'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Gdiplus::Graphics::~Graphics((Graphics *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `PhotoPickerEventView::HrGetAccessibleElementRect'::__l1::catch$2
// Address: 180094458   Size: 68 bytes
// ==========================================================================
undefined8
`PhotoPickerEventView::HrGetAccessibleElementRect'::__l1::catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x70));
  *(long *)(param_2 + 0xe8) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x70));
  return 0;
}

