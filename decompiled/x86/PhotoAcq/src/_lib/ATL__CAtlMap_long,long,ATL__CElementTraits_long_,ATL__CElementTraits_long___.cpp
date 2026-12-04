// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::Lookup
// Address: 1001df31   Size: 32 bytes
// Mangled: ?Lookup@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@QAEPAVCPair@12@J@Z
// ==========================================================================
/* public: class ATL::CAtlMap<long,long,class ATL::CElementTraits<long>,class
   ATL::CElementTraits<long> >::CPair * __thiscall ATL::CAtlMap<long,long,class
   ATL::CElementTraits<long>,class ATL::CElementTraits<long> >::Lookup(long) */

CPair * __thiscall
ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::Lookup
          (CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *this,
          long param_1)

{
  CNode *pCVar1;
  uint local_10;
  uint local_c;
  CNode *local_8;
  
  pCVar1 = CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
           ::GetNode((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                      *)this,param_1,&local_10,&local_c,&local_8);
  return (CPair *)pCVar1;
}

// ==========================================================================
// ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::NewNode
// Address: 1001e5fa   Size: 165 bytes
// Mangled: ?NewNode@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@AAEPAVCNode@12@JII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<long,long,class ATL::CElementTraits<long>,class
   ATL::CElementTraits<long> >::CNode * __thiscall ATL::CAtlMap<long,long,class
   ATL::CElementTraits<long>,class ATL::CElementTraits<long> >::NewNode(long,unsigned int,unsigned
   int) */

CNode * __thiscall
ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::NewNode
          (CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *this,
          long param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  uint unaff_ESI;
  uint unaff_EDI;
  long lVar5;
  
  if (*(int *)(this[1].pad_0x0 + 4) != 0) goto LAB_1001e647;
  pCVar2 = CAtlPlex::Create((CAtlPlex **)0x10,unaff_EDI,unaff_ESI);
  if (pCVar2 != (CAtlPlex *)0x0) goto LAB_1001e627;
  lVar5 = -0x7ff8fff2;
  while( true ) {
    ATL::BaseAtlThrow(lVar5);
    pCVar2 = extraout_EDX;
LAB_1001e627:
    iVar4 = *(int *)((int)&this->field_0x20 + 4);
    pCVar2 = pCVar2 + iVar4 * 0x10 + -0xc;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)(this[1].pad_0x0 + 4);
      *(CAtlPlex **)(this[1].pad_0x0 + 4) = pCVar2;
      pCVar2 = pCVar2 + -0x10;
    }
LAB_1001e647:
    pCVar1 = *(CNode **)(this[1].pad_0x0 + 4);
    if (pCVar1 != (CNode *)0x0) break;
    lVar5 = -0x7fffbffb;
  }
  *(undefined4 *)(this[1].pad_0x0 + 4) = *(undefined4 *)(pCVar1 + 8);
  *(long *)pCVar1 = param_1;
  *(uint *)(pCVar1 + 0xc) = param_3;
  iVar4 = *(int *)this->pad_0x0;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(iVar4 + param_2 * 4);
  *(CNode **)(*(int *)this->pad_0x0 + param_2 * 4) = pCVar1;
  if ((*(uint *)&this->field_0x18 < *(uint *)(this->pad_0x0 + 4)) &&
     (*(int *)&this->field_0x20 == 0)) {
    uVar3 = CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::PickSize((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                        *)this,*(uint *)(this->pad_0x0 + 4));
    CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
    ::Rehash((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)this,uVar3);
  }
  return pCVar1;
}

// ==========================================================================
// ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::SetAt
// Address: 100715ee   Size: 91 bytes
// Mangled: ?SetAt@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@QAEPAU__POSITION@@JJ@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlMap<long,long,class
   ATL::CElementTraits<long>,class ATL::CElementTraits<long> >::SetAt(long,long) */

__POSITION * __thiscall
ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::SetAt
          (CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *this,
          long param_1,long param_2)

{
  bool bVar1;
  __POSITION *p_Var2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  p_Var2 = (__POSITION *)
           CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
           ::GetNode((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                      *)this,param_1,&local_c,&local_8,&local_10);
  if (p_Var2 == (__POSITION *)0x0) {
    if (*(int *)this->pad_0x0 == 0) {
      bVar1 = CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
              ::InitHashTable((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                               *)this,*(uint *)&this->field_0x8,true);
      if (!bVar1) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
    }
    p_Var2 = (__POSITION *)NewNode(this,param_1,local_c,local_8);
  }
  *(undefined4 *)(p_Var2 + 4) = 0;
  return p_Var2;
}

