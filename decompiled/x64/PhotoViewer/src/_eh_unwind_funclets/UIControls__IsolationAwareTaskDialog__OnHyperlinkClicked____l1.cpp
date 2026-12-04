// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIControls::IsolationAwareTaskDialog::OnHyperlinkClicked'::::l1
#include "../../types.h"

// ==========================================================================
// `UIControls::IsolationAwareTaskDialog::OnHyperlinkClicked'::__l1::dtor$26
// Address: 180089613   Size: 12 bytes
// ==========================================================================
void `UIControls::IsolationAwareTaskDialog::OnHyperlinkClicked'::__l1::dtor_26
               (undefined8 param_1,longlong param_2)

{
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `UIControls::IsolationAwareTaskDialog::OnHyperlinkClicked'::__l1::catch$39
// Address: 180089625   Size: 63 bytes
// ==========================================================================
undefined8
`UIControls::IsolationAwareTaskDialog::OnHyperlinkClicked'::__l1::catch_39
          (undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

