// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireOptionsDialog::HandleDeviceTypeChange'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireOptionsDialog::HandleDeviceTypeChange'::__l1::dtor$1
// Address: 1800937d6   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireOptionsDialog::HandleDeviceTypeChange'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  UIBase::DeferWindowPos::~DeferWindowPos((DeferWindowPos *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `PhotoAcquireOptionsDialog::HandleDeviceTypeChange'::__l1::dtor$2
// Address: 1800937e8   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireOptionsDialog::HandleDeviceTypeChange'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  WTL::CClientDC::~CClientDC((CClientDC *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `PhotoAcquireOptionsDialog::HandleDeviceTypeChange'::__l1::dtor$4
// Address: 1800937fa   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireOptionsDialog::HandleDeviceTypeChange'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
  DestinationFolder::~DestinationFolder((DestinationFolder *)(param_2 + 0xb0));
  return;
}

// ==========================================================================
// `PhotoAcquireOptionsDialog::HandleDeviceTypeChange'::__l1::catch$9
// Address: 18009380c   Size: 46 bytes
// ==========================================================================
undefined8
`PhotoAcquireOptionsDialog::HandleDeviceTypeChange'::__l1::catch_9
          (undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x78));
  return 0;
}

