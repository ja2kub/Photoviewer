// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerListView::RefreshViews'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerListView::RefreshViews'::__l1::dtor$1
// Address: 1800949cf   Size: 32 bytes
// ==========================================================================
void `PhotoPickerListView::RefreshViews'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x90),0x268);
  return;
}

// ==========================================================================
// `PhotoPickerListView::RefreshViews'::__l1::dtor$2
// Address: 1800949f6   Size: 12 bytes
// ==========================================================================
void `PhotoPickerListView::RefreshViews'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)(param_2 + 0x90));
  return;
}

