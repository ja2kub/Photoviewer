// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireOptionsDialog::OnInitDialog'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireOptionsDialog::OnInitDialog'::__l1::dtor$0
// Address: 180093940   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireOptionsDialog::OnInitDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  TransferPluginList::~TransferPluginList((TransferPluginList *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `PhotoAcquireOptionsDialog::OnInitDialog'::__l1::dtor$1
// Address: 180093952   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireOptionsDialog::OnInitDialog'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  DestinationFolder::~DestinationFolder((DestinationFolder *)(param_2 + 0xc0));
  return;
}

// ==========================================================================
// `PhotoAcquireOptionsDialog::OnInitDialog'::__l1::catch$6
// Address: 180093964   Size: 87 bytes
// ==========================================================================
undefined8
`PhotoAcquireOptionsDialog::OnInitDialog'::__l1::catch_6(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x78));
  EndDialog(*(HWND *)(*(longlong *)(param_2 + 0x50) + 0x60),-1);
  Base::Exception::~Exception((Exception *)(param_2 + 0x78));
  return 0;
}

