// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm__SqmSession__SMedianData
#include "../types.h"

// ==========================================================================
// Sqm__SqmSession__SMedianData__dtor_SMedianData
// Address: 180003128   Size: 9 bytes
// Mangled: ??1SMedianData@SqmSession@Sqm@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Sqm__SqmSession__SMedianData__dtor_SMedianData(void) __ptr64 */

void __thiscall Sqm__SqmSession__SMedianData__dtor_SMedianData(SMedianData *self)

{
  CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__dtor_CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
            ((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
              *)&self->field_0x8);
  return;
}

// ==========================================================================
// Sqm__SqmSession__SMedianData__operator_assign
// Address: 1800031bc   Size: 140 bytes
// Mangled: ??4SMedianData@SqmSession@Sqm@@QEAAAEAU012@AEBU012@@Z
// ==========================================================================
/* public: struct Sqm__SqmSession__SMedianData & __ptr64 __cdecl
   Sqm__SqmSession__SMedianData__operator_assign(struct Sqm__SqmSession__SMedianData const & __ptr64)
   __ptr64 */

SMedianData * __thiscall
Sqm__SqmSession__SMedianData__operator_assign(SMedianData *self,SMedianData *param_1)

{
  CNode *pCVar1;
  
  if (param_1 != self) {
    *(undefined4 *)self->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
    CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                 *)&self->field_0x8);
    pCVar1 = (CNode *)param_1->field_0x8;
    if ((pCVar1 != (CNode *)0x0) && (pCVar1 != *(CNode **)param_1[3].pad_0x0)) {
      while (*(CNode **)(pCVar1 + 0x10) != *(CNode **)param_1[3].pad_0x0) {
        pCVar1 = *(CNode **)(pCVar1 + 0x10);
      }
      for (; pCVar1 != (CNode *)0x0;
          pCVar1 = CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Successor((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                                *)&param_1->field_0x8,pCVar1)) {
        CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt((CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                 *)&self->field_0x8,*(ulong *)pCVar1,*(ulong *)(pCVar1 + 4));
      }
    }
  }
  return self;
}

