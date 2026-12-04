// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerEventView::DoInPlaceEdit'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerEventView::DoInPlaceEdit'::__l1::dtor$0
// Address: 18009436d   Size: 12 bytes
// ==========================================================================
void `PhotoPickerEventView::DoInPlaceEdit'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Gdiplus::Graphics::~Graphics((Graphics *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `PhotoPickerEventView::DoInPlaceEdit'::__l1::catch$18
// Address: 18009437f   Size: 65 bytes
// ==========================================================================
undefined8
`PhotoPickerEventView::DoInPlaceEdit'::__l1::catch_18(undefined8 param_1,longlong param_2)

{
  ATL::CSimpleStringT<unsigned_short,0>::Empty
            ((CSimpleStringT<unsigned_short,0> *)(*(longlong *)(param_2 + 0x80) + 0x18));
  Base::Exception::~Exception((Exception *)(param_2 + 0xb0));
  return 0;
}

