// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm::SqmSession::SMedianData
#include "../types.h"

// ==========================================================================
// Sqm::SqmSession::SMedianData::operator=
// Address: 10002a87   Size: 98 bytes
// Mangled: ??4SMedianData@SqmSession@Sqm@@QAEAAU012@ABU012@@Z
// ==========================================================================
/* public: struct Sqm::SqmSession::SMedianData & __thiscall
   Sqm::SqmSession::SMedianData::operator=(struct Sqm::SqmSession::SMedianData const &) */

SMedianData * __thiscall
Sqm::SqmSession::SMedianData::operator=(SMedianData *this,SMedianData *param_1)

{
  CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  *this_00;
  CNode *pCVar1;
  
  if (param_1 != this) {
    *(undefined4 *)this = *(undefined4 *)param_1;
    ATL::
    CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
    ::RemoveAll((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                 *)(this + 4));
    this_00 = (CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)(param_1 + 4);
    for (pCVar1 = ATL::
                  CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                  ::Minimum(this_00,*(CNode **)this_00->pad_0x0); pCVar1 != (CNode *)0x0;
        pCVar1 = ATL::
                 CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                 ::Successor(this_00,pCVar1)) {
      ATL::
      CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
      ::SetAt((CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)(this + 4),*(ulong *)pCVar1,*(ulong *)(pCVar1 + 4));
    }
  }
  return this;
}

// ==========================================================================
// Sqm::SqmSession::SMedianData::~SMedianData
// Address: 10003f07   Size: 8 bytes
// Mangled: ??1SMedianData@SqmSession@Sqm@@QAE@XZ
// ==========================================================================
/* public: __thiscall Sqm::SqmSession::SMedianData::~SMedianData(void) */

void __thiscall Sqm::SqmSession::SMedianData::~SMedianData(SMedianData *this)

{
  ATL::
  CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::
  ~CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
              *)(this + 4));
  return;
}

