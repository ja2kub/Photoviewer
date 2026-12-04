// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm::SqmSession::SMedianData
#include "../types.h"

// ==========================================================================
// Sqm::SqmSession::SMedianData::~SMedianData
// Address: 180003128   Size: 9 bytes
// Mangled: ??1SMedianData@SqmSession@Sqm@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Sqm::SqmSession::SMedianData::~SMedianData(void) __ptr64 */

void __thiscall Sqm::SqmSession::SMedianData::~SMedianData(SMedianData *this)

{
  ATL::
  CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::
  ~CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
              *)&this->field_0x8);
  return;
}

// ==========================================================================
// Sqm::SqmSession::SMedianData::operator=
// Address: 1800031bc   Size: 140 bytes
// Mangled: ??4SMedianData@SqmSession@Sqm@@QEAAAEAU012@AEBU012@@Z
// ==========================================================================
/* public: struct Sqm::SqmSession::SMedianData & __ptr64 __cdecl
   Sqm::SqmSession::SMedianData::operator=(struct Sqm::SqmSession::SMedianData const & __ptr64)
   __ptr64 */

SMedianData * __thiscall
Sqm::SqmSession::SMedianData::operator=(SMedianData *this,SMedianData *param_1)

{
  CNode *pCVar1;
  
  if (param_1 != this) {
    *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
    ATL::
    CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
    ::RemoveAll((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                 *)&this->field_0x8);
    pCVar1 = (CNode *)param_1->field_0x8;
    if ((pCVar1 != (CNode *)0x0) && (pCVar1 != *(CNode **)param_1[3].pad_0x0)) {
      while (*(CNode **)(pCVar1 + 0x10) != *(CNode **)param_1[3].pad_0x0) {
        pCVar1 = *(CNode **)(pCVar1 + 0x10);
      }
      for (; pCVar1 != (CNode *)0x0;
          pCVar1 = ATL::
                   CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                   ::Successor((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                                *)&param_1->field_0x8,pCVar1)) {
        ATL::
        CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
        ::SetAt((CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                 *)&this->field_0x8,*(ulong *)pCVar1,*(ulong *)(pCVar1 + 4));
      }
    }
  }
  return this;
}

