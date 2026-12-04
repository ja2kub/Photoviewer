// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquirePluginsDialog::OnInitDialog'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquirePluginsDialog::OnInitDialog'::__l1::dtor$0
// Address: 180094ff5   Size: 12 bytes
// ==========================================================================
void `PhotoAcquirePluginsDialog::OnInitDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  TransferPluginList::~TransferPluginList((TransferPluginList *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `PhotoAcquirePluginsDialog::OnInitDialog'::__l1::catch$4
// Address: 180095007   Size: 69 bytes
// ==========================================================================
undefined8
`PhotoAcquirePluginsDialog::OnInitDialog'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0xa8));
  Base::Exception::~Exception((Exception *)(param_2 + 0xa8));
  return 0;
}

