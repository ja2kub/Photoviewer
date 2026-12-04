// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireInternal__Acquire::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__Acquire_dtor$5
// Address: 1800927a3   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_Acquire_l1_dtor_5(undefined8 param_1,longlong param_2)

{
  ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid((stringdispid *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__Acquire_dtor$0
// Address: 180092f48   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_Acquire_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers__SetAndRestoreErrorMode__dtor_SetAndRestoreErrorMode
            ((SetAndRestoreErrorMode *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__Acquire_dtor$2
// Address: 180092f5a   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_Acquire_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  MutexAndApplicationData__dtor_MutexAndApplicationData((MutexAndApplicationData *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__Acquire_dtor$3
// Address: 180092f6c   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_Acquire_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  TransferPluginList__dtor_TransferPluginList((TransferPluginList *)(param_2 + 0x70));
  return;
}

