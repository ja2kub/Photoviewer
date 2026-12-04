// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>::CallConstructors'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>::CallConstructors'::__l1::catch$3
// Address: 180007c65   Size: 62 bytes
// ==========================================================================
void `ATL::
     CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
     ::CallConstructors'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  StreamEntryWithOwnedData *this;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    this = (StreamEntryWithOwnedData *)(lVar1 * 0x10 + *(longlong *)(param_2 + 0x30));
    do {
      this = this + -1;
      Sqm::SqmSession::StreamEntryWithOwnedData::_scalar_deleting_destructor_(this,(uint)param_2);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

