// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm__SqmSession::SMedianData
#include "../compat.h"

// ==========================================================================
// Sqm__SqmSession::SMedianData::operator=
// Address: 10002a87   Size: 98 bytes
// Mangled: ??4SMedianData@SqmSession@Sqm@@QAEAAU012@ABU012@@Z
// ==========================================================================
/* public: struct Sqm__SqmSession::SMedianData & __thiscall
   Sqm_SqmSession_SMedianData_operator(struct Sqm__SqmSession::SMedianData const &) */

SMedianData * __thiscall
Sqm_SqmSession_SMedianData_operator(SMedianData *self,SMedianData *param_1)

{
  CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
  *this_00;
  CNode *pCVar1;
  
  if (param_1 != self) {
    *(undefined4 *)self = *(undefined4 *)param_1;
    ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                 *)(self + 4));
    this_00 = (CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)(param_1 + 4);
    for (pCVar1 = ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Minimum(this_00,*(CNode **)this_00->pad_0x0); pCVar1 != (CNode *)0x0;
        pCVar1 = ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Successor(this_00,pCVar1)) {
      ATL__CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt((CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)(self + 4),*(ulong *)pCVar1,*(ulong *)(pCVar1 + 4));
    }
  }
  return self;
}

// ==========================================================================
// Sqm__SqmSession::(void (*)(void))0
// Address: 10003f07   Size: 8 bytes
// Mangled: ??1SMedianData@SqmSession@Sqm@@QAE@XZ
// ==========================================================================
/* public: __thiscall Sqm__SqmSession__SMedianData__dtor_SMedianData(void) */

void __thiscall Sqm__SqmSession__SMedianData__dtor_SMedianData(SMedianData *self)

{
  ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__dtor_CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long((CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
              *)(self + 4));
  return;
}

