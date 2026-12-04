// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionWorker::ThreadProc'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionWorker::ThreadProc'::__l1::dtor$1
// Address: 180090c79   Size: 12 bytes
// ==========================================================================
void `AcquisitionWorker::ThreadProc'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `AcquisitionWorker::ThreadProc'::__l1::dtor$0
// Address: 180091b18   Size: 12 bytes
// ==========================================================================
void `AcquisitionWorker::ThreadProc'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ComHelpers::CCoInit::~CCoInit((CCoInit *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// `AcquisitionWorker::ThreadProc'::__l1::dtor$3
// Address: 180091b2a   Size: 12 bytes
// ==========================================================================
void `AcquisitionWorker::ThreadProc'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  MutexAndApplicationData::~MutexAndApplicationData((MutexAndApplicationData *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `AcquisitionWorker::ThreadProc'::__l1::dtor$6
// Address: 180091b3c   Size: 14 bytes
// ==========================================================================
void `AcquisitionWorker::ThreadProc'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180091b43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `AcquisitionWorker::ThreadProc'::__l1::catch$17
// Address: 180091b55   Size: 95 bytes
// ==========================================================================
undefined8 `AcquisitionWorker::ThreadProc'::__l1::catch_17(undefined8 param_1,longlong param_2)

{
  PhotoPickerClientWorker *this;
  long lVar1;
  
  if (*(int *)(param_2 + 0x98) == 0) {
    lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x60));
    AcquisitionHelpers::ShowStartupError(lVar1);
  }
  this = *(PhotoPickerClientWorker **)(param_2 + 0x90);
  *(undefined1 *)&this->field_0x60 = 1;
  PhotoPickerClientWorker::PostMessageAborted(this);
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return 0;
}

