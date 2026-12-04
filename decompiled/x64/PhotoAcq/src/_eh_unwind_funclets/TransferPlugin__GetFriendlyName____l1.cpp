// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`TransferPlugin::GetFriendlyName'::::l1
#include "../../types.h"

// ==========================================================================
// `TransferPlugin::GetFriendlyName'::__l1::dtor$0
// Address: 180095b9b   Size: 12 bytes
// ==========================================================================
void `TransferPlugin::GetFriendlyName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::RegKey::~RegKey((RegKey *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `TransferPlugin::GetFriendlyName'::__l1::dtor$2
// Address: 180095bad   Size: 12 bytes
// ==========================================================================
void `TransferPlugin::GetFriendlyName'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
            ((PtrHeapCom<_ITEMIDLIST_ABSOLUTE> *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// `TransferPlugin::GetFriendlyName'::__l1::dtor$3
// Address: 180095bbf   Size: 12 bytes
// ==========================================================================
void `TransferPlugin::GetFriendlyName'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  Base::SmartLoadLibrary::~SmartLoadLibrary((SmartLoadLibrary *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `TransferPlugin::GetFriendlyName'::__l1::catch$18
// Address: 180095bd1   Size: 68 bytes
// ==========================================================================
undefined8 `TransferPlugin::GetFriendlyName'::__l1::catch_18(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x90) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

