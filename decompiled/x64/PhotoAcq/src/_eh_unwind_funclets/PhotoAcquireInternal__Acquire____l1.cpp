// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::Acquire'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::Acquire'::__l1::dtor$5
// Address: 1800927a3   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::Acquire'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::Acquire'::__l1::dtor$0
// Address: 180092f48   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::Acquire'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SetAndRestoreErrorMode::~SetAndRestoreErrorMode
            ((SetAndRestoreErrorMode *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::Acquire'::__l1::dtor$2
// Address: 180092f5a   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::Acquire'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  MutexAndApplicationData::~MutexAndApplicationData((MutexAndApplicationData *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::Acquire'::__l1::dtor$3
// Address: 180092f6c   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::Acquire'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  TransferPluginList::~TransferPluginList((TransferPluginList *)(param_2 + 0x70));
  return;
}

