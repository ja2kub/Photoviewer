// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`Sqm::SqmSession::SetStreamTimerData'::::l1
#include "../../types.h"

// ==========================================================================
// `Sqm::SqmSession::SetStreamTimerData'::__l1::dtor$0
// Address: 180007e93   Size: 12 bytes
// ==========================================================================
void `Sqm::SqmSession::SetStreamTimerData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `Sqm::SqmSession::SetStreamTimerData'::__l1::dtor$1
// Address: 180007ea5   Size: 12 bytes
// ==========================================================================
void `Sqm::SqmSession::SetStreamTimerData'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `Sqm::SqmSession::SetStreamTimerData'::__l1::catch$3
// Address: 180007eb7   Size: 34 bytes
// ==========================================================================
void `Sqm::SqmSession::SetStreamTimerData'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
  ::RemoveAll(*(CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
                **)(param_2 + 0x90));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

