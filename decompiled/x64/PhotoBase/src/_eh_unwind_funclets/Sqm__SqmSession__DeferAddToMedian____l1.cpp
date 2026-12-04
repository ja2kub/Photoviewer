// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`Sqm::SqmSession::DeferAddToMedian'::::l1
#include "../../types.h"

// ==========================================================================
// `Sqm::SqmSession::DeferAddToMedian'::__l1::dtor$0
// Address: 180007cfd   Size: 12 bytes
// ==========================================================================
void `Sqm::SqmSession::DeferAddToMedian'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `Sqm::SqmSession::DeferAddToMedian'::__l1::dtor$1
// Address: 180007d0f   Size: 12 bytes
// ==========================================================================
void `Sqm::SqmSession::DeferAddToMedian'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Sqm::SqmSession::SMedianData::~SMedianData((SMedianData *)(param_2 + 0x48));
  return;
}

