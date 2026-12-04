// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerCustomSelectionWindow::OnHScroll'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerCustomSelectionWindow::OnHScroll'::__l1::dtor$1
// Address: 180094a92   Size: 12 bytes
// ==========================================================================
void `PhotoPickerCustomSelectionWindow::OnHScroll'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::SaveValue<bool>::~SaveValue<bool>((SaveValue<bool> *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `PhotoPickerCustomSelectionWindow::OnHScroll'::__l1::dtor$2
// Address: 180094aa4   Size: 12 bytes
// ==========================================================================
void `PhotoPickerCustomSelectionWindow::OnHScroll'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  UIBase::FreezeRedraw::~FreezeRedraw((FreezeRedraw *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `PhotoPickerCustomSelectionWindow::OnHScroll'::__l1::dtor$3
// Address: 180094ab6   Size: 12 bytes
// ==========================================================================
void `PhotoPickerCustomSelectionWindow::OnHScroll'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  DataStructs::IntSet::~IntSet((IntSet *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `PhotoPickerCustomSelectionWindow::OnHScroll'::__l1::catch$9
// Address: 180094ac8   Size: 46 bytes
// ==========================================================================
undefined8
`PhotoPickerCustomSelectionWindow::OnHScroll'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

