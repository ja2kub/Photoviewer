// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIControls::IsolationAwareTaskDialog::AddHelpLink'::::l1
#include "../../types.h"

// ==========================================================================
// `UIControls::IsolationAwareTaskDialog::AddHelpLink'::__l1::catch$7
// Address: 1800895bd   Size: 79 bytes
// ==========================================================================
undefined8
`UIControls::IsolationAwareTaskDialog::AddHelpLink'::__l1::catch_7
          (undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  ATL::CSimpleStringT<unsigned_short,0>::Empty
            ((CSimpleStringT<unsigned_short,0> *)(*(longlong *)(param_2 + 0x60) + 0xa0));
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

