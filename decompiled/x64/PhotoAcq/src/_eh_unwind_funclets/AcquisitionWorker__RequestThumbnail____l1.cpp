// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionWorker::RequestThumbnail'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionWorker::RequestThumbnail'::__l1::dtor$0
// Address: 18009197f   Size: 12 bytes
// ==========================================================================
void `AcquisitionWorker::RequestThumbnail'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// `AcquisitionWorker::RequestThumbnail'::__l1::dtor$1
// Address: 180091991   Size: 12 bytes
// ==========================================================================
void `AcquisitionWorker::RequestThumbnail'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `AcquisitionWorker::RequestThumbnail'::__l1::dtor$3
// Address: 1800919a3   Size: 12 bytes
// ==========================================================================
void `AcquisitionWorker::RequestThumbnail'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(param_2 + 0x30));
  return;
}

