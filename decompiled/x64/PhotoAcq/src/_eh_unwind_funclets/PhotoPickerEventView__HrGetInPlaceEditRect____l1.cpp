// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerEventView::HrGetInPlaceEditRect'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerEventView::HrGetInPlaceEditRect'::__l1::dtor$1
// Address: 1800944a3   Size: 14 bytes
// ==========================================================================
void `PhotoPickerEventView::HrGetInPlaceEditRect'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800944aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0xa0));
  return;
}

// ==========================================================================
// `PhotoPickerEventView::HrGetInPlaceEditRect'::__l1::catch$2
// Address: 1800944bc   Size: 74 bytes
// ==========================================================================
undefined8
`PhotoPickerEventView::HrGetInPlaceEditRect'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0xa0));
  *(long *)(param_2 + 0x100) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0xa0));
  return 0;
}

