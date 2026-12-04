// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>::SetAt'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>::SetAt'::__l1::catch$0
// Address: 180007e69   Size: 35 bytes
// ==========================================================================
void `ATL::
     CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
     ::SetAt'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
  ::RemoveAtPos(*(CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
                  **)(param_2 + 0x60),*(__POSITION **)(param_2 + 0x78));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

