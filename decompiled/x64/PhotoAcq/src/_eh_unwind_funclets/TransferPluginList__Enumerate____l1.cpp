// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`TransferPluginList::Enumerate'::::l1
#include "../../types.h"

// ==========================================================================
// `TransferPluginList::Enumerate'::__l1::dtor$0
// Address: 180095b10   Size: 12 bytes
// ==========================================================================
void `TransferPluginList::Enumerate'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::RegKey::~RegKey((RegKey *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `TransferPluginList::Enumerate'::__l1::dtor$1
// Address: 180095b22   Size: 12 bytes
// ==========================================================================
void `TransferPluginList::Enumerate'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::Ptr<unsigned_short>::~Ptr<unsigned_short>((Ptr<unsigned_short> *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `TransferPluginList::Enumerate'::__l1::dtor$2
// Address: 180095b34   Size: 14 bytes
// ==========================================================================
void `TransferPluginList::Enumerate'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180095b3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// `TransferPluginList::Enumerate'::__l1::catch$5
// Address: 180095b4d   Size: 71 bytes
// ==========================================================================
undefined8 `TransferPluginList::Enumerate'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x98));
  *(long *)(param_2 + 0x68) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x98));
  return 0;
}

