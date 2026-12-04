// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWorker__ThreadProc::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWorker__ThreadProc_dtor$1
// Address: 180090c79   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWorker_ThreadProc_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWorker__ThreadProc_dtor$0
// Address: 180091b18   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWorker_ThreadProc_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ComHelpers__CCoInit__dtor_CCoInit((CCoInit *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWorker__ThreadProc_dtor$3
// Address: 180091b2a   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWorker_ThreadProc_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  MutexAndApplicationData__dtor_MutexAndApplicationData((MutexAndApplicationData *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWorker__ThreadProc_catch$17
// Address: 180091b55   Size: 95 bytes
// ==========================================================================
undefined8 Gh_AcquisitionWorker_ThreadProc_l1_catch_17(undefined8 param_1,longlong param_2)

{
  PhotoPickerClientWorker *self;
  long lVar1;
  
  if (*(int *)(param_2 + 0x98) == 0) {
    lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x60));
    AcquisitionHelpers__ShowStartupError(lVar1);
  }
  self = *(PhotoPickerClientWorker **)(param_2 + 0x90);
  *(undefined1 *)&self->field_0x60 = 1;
  PhotoPickerClientWorker__PostMessageAborted(self);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x60));
  return 0;
}

