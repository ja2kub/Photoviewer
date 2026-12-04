// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWorker__GetEventString::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWorker__GetEventString_dtor$0
// Address: 18009174e   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWorker_GetEventString_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CCritSecLock__dtor_CCritSecLock((CCritSecLock *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWorker__GetEventString_dtor$1
// Address: 180091760   Size: 38 bytes
// ==========================================================================
void Gh_AcquisitionWorker_GetEventString_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    Base__String__dtor_String(*(String **)(param_2 + 0x78));
  }
  return;
}

