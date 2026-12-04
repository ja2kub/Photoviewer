// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>::SetAt
// Address: 10061744   Size: 175 bytes
// Mangled: ?SetAt@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@QAEPAU__POSITION@@KABVRelatedItemIndices@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: struct __POSITION * __thiscall ATL::CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class RelatedItemIndices>
   >::SetAt(unsigned long,class RelatedItemIndices const &) */

__POSITION * __thiscall
ATL::
CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
::SetAt(CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
        *this,ulong param_1,RelatedItemIndices *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *this_00;
  CNode *local_24;
  CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
  *local_20;
  CNode *local_1c;
  uint local_18 [4];
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10061750;
  local_20 = this;
  pCVar2 = GetNode(this,param_1,(uint *)&local_1c,local_18,&local_24);
  if (pCVar2 == (CNode *)0x0) {
    if ((*(int *)this->pad_0x0 == 0) &&
       (bVar1 = CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                ::InitHashTable((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                                 *)this,*(uint *)&this->field_0x8,true), !bVar1)) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
    pCVar2 = NewNode(this,param_1,(uint)local_1c,local_18[0]);
    this_00 = (CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *)(pCVar2 + 4);
    if (this_00 == (CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *)param_2) {
      return (__POSITION *)pCVar2;
    }
    local_8 = 1;
    local_1c = pCVar2;
    CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::SetCount
              (this_00,0,extraout_ECX_00);
    local_8 = local_8 & 0xffffff00;
  }
  else {
    this_00 = (CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *)(pCVar2 + 4);
    if (this_00 == (CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *)param_2) {
      return (__POSITION *)pCVar2;
    }
    local_8 = 3;
    CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::SetCount(this_00,0,extraout_ECX);
    local_8 = 0xffffffff;
  }
  CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::Append
            (this_00,(CAtlArray<unsigned_long,class_ATL::CElementTraits<unsigned_long>_> *)param_2);
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>::~CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
// Address: 10061813   Size: 161 bytes
// Mangled: ??1?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class RelatedItemIndices>
   >::~CAtlMap<unsigned long,class RelatedItemIndices,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<class RelatedItemIndices> >(void) */

void __thiscall
ATL::
CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
::
~CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
          (CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
           *this)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d6c6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  if ((*(int *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)this->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 0x14);
        FreeNode(this,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&this->field_0x8);
  }
  bVar2 = false;
  BasePrivate::Delete(*(void **)this->pad_0x0);
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  if (*(int *)&this->field_0x20 == 0) {
    uVar4 = CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::PickSize((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                        *)this,0);
    CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
    ::InitHashTable((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                     *)this,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&this->field_0x28;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex::FreeDataChain(this_00);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + -1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>::RemoveAtPos
// Address: 100619c4   Size: 114 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class RelatedItemIndices>
   >::RemoveAtPos(struct __POSITION *) */

void __thiscall
ATL::
CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
::RemoveAtPos(CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
              *this,__POSITION *param_1)

{
  CNode *pCVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  pCVar1 = *(CNode **)
            (*(int *)this->pad_0x0 + (*(uint *)(param_1 + 0x18) % *(uint *)&this->field_0x8) * 4);
  if (param_1 == (__POSITION *)pCVar1) {
    pCVar1 = (CNode *)0x0;
  }
  else {
    while (*(CNode **)(pCVar1 + 0x14) != (CNode *)param_1) {
      pCVar1 = *(CNode **)(pCVar1 + 0x14);
    }
  }
  RemoveNode(this,(CNode *)param_1,pCVar1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>::GetNode
// Address: 10061a41   Size: 88 bytes
// Mangled: ?GetNode@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@ABEPAVCNode@12@KAAI0AAPAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class RelatedItemIndices> >::CNode *
   __thiscall ATL::CAtlMap<unsigned long,class RelatedItemIndices,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<class RelatedItemIndices> >::GetNode(unsigned long,unsigned int
   &,unsigned int &,class ATL::CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class RelatedItemIndices> >::CNode *
   &)const  */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
::GetNode(CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
          *this,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  
  *param_3 = param_1;
  *param_2 = param_1 % *(uint *)&this->field_0x8;
  if (*(int *)this->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(*(int *)this->pad_0x0 + *param_2 * 4);
    if (pCVar1 != (CNode *)0x0) {
      pCVar3 = (CNode *)0x0;
      do {
        pCVar2 = pCVar1;
        if ((*(uint *)(pCVar2 + 0x18) == *param_3) && (*(ulong *)pCVar2 == param_1)) {
          *param_4 = pCVar3;
          return pCVar2;
        }
        pCVar1 = *(CNode **)(pCVar2 + 0x14);
        pCVar3 = pCVar2;
      } while (*(CNode **)(pCVar2 + 0x14) != (CNode *)0x0);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>::Rehash
// Address: 10061a9f   Size: 231 bytes
// Mangled: ?Rehash@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@QAEXI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ATL::CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class RelatedItemIndices>
   >::Rehash(unsigned int) */

void __thiscall
ATL::
CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
::Rehash(CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
         *this,uint param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    param_1 = CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
              ::PickSize((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                          *)this,*(uint *)(this->pad_0x0 + 4));
  }
  if (param_1 != *(uint *)&this->field_0x8) {
    uVar6 = 0;
    if (*(int *)this->pad_0x0 == 0) {
      CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
      ::InitHashTable((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                       *)this,param_1,false);
    }
    else {
      pvVar4 = BasePrivate::New(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4),true);
      if (pvVar4 == (void *)0x0) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      memset(pvVar4,0,param_1 << 2);
      if (*(int *)&this->field_0x8 != 0) {
        do {
          iVar3 = *(int *)(*(int *)this->pad_0x0 + uVar6 * 4);
          while (iVar3 != 0) {
            iVar1 = *(int *)(iVar3 + 0x14);
            uVar5 = *(uint *)(iVar3 + 0x18) % param_1;
            *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)((int)pvVar4 + uVar5 * 4);
            *(int *)((int)pvVar4 + uVar5 * 4) = iVar3;
            iVar3 = iVar1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)&this->field_0x8);
      }
      BasePrivate::Delete(*(void **)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar4;
      *(uint *)&this->field_0x8 = param_1;
      CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
      UpdateRehashThresholds
                ((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                  *)this);
    }
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>::NewNode
// Address: 10061b9b   Size: 177 bytes
// Mangled: ?NewNode@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@AAEPAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class RelatedItemIndices> >::CNode *
   __thiscall ATL::CAtlMap<unsigned long,class RelatedItemIndices,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<class RelatedItemIndices> >::NewNode(unsigned long,unsigned
   int,unsigned int) */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
::NewNode(CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
          *this,ulong param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  uint unaff_ESI;
  uint unaff_EDI;
  long lVar5;
  
  if (*(int *)((int)&this->field_0x28 + 4) != 0) goto LAB_10061be8;
  pCVar2 = CAtlPlex::Create((CAtlPlex **)0x1c,unaff_EDI,unaff_ESI);
  if (pCVar2 != (CAtlPlex *)0x0) goto LAB_10061bca;
  lVar5 = -0x7ff8fff2;
  while( true ) {
    ATL::BaseAtlThrow(lVar5);
    pCVar2 = extraout_EDX;
LAB_10061bca:
    iVar4 = *(int *)((int)&this->field_0x20 + 4);
    pCVar2 = pCVar2 + iVar4 * 0x1c + -0x18;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)(pCVar2 + 0x14) = *(undefined4 *)((int)&this->field_0x28 + 4);
      *(CAtlPlex **)((int)&this->field_0x28 + 4) = pCVar2;
      pCVar2 = pCVar2 + -0x1c;
    }
LAB_10061be8:
    pCVar1 = *(CNode **)((int)&this->field_0x28 + 4);
    if (pCVar1 != (CNode *)0x0) break;
    lVar5 = -0x7fffbffb;
  }
  *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)(pCVar1 + 0x14);
  *(ulong *)pCVar1 = param_1;
  *(undefined4 *)(pCVar1 + 4) = 0;
  *(undefined4 *)(pCVar1 + 8) = 0;
  *(undefined4 *)(pCVar1 + 0xc) = 0;
  *(undefined4 *)(pCVar1 + 0x10) = 0;
  *(uint *)(pCVar1 + 0x18) = param_3;
  iVar4 = *(int *)this->pad_0x0;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  *(undefined4 *)(pCVar1 + 0x14) = *(undefined4 *)(iVar4 + param_2 * 4);
  *(CNode **)(*(int *)this->pad_0x0 + param_2 * 4) = pCVar1;
  if ((*(uint *)&this->field_0x18 < *(uint *)(this->pad_0x0 + 4)) &&
     (*(int *)&this->field_0x20 == 0)) {
    uVar3 = CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::PickSize((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                        *)this,*(uint *)(this->pad_0x0 + 4));
    Rehash(this,uVar3);
  }
  return pCVar1;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>::FreeNode
// Address: 10061c52   Size: 150 bytes
// Mangled: ?FreeNode@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class RelatedItemIndices>
   >::FreeNode(class ATL::CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class RelatedItemIndices> >::CNode
   *) */

void __thiscall
ATL::
CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
::FreeNode(CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
           *this,CNode *param_1)

{
  CAtlPlex *this_00;
  uint uVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  ~CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)&this->field_0x28 + 4);
  uVar1 = *(int *)(this->pad_0x0 + 4) - 1;
  *(CNode **)((int)&this->field_0x28 + 4) = param_1;
  *(uint *)(this->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)((int)&this->field_0x18 + 4)) && (*(int *)&this->field_0x20 == 0)) {
    uVar1 = CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::PickSize((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                        *)this,uVar1);
    Rehash(this,uVar1);
  }
  if (*(int *)(this->pad_0x0 + 4) == 0) {
    this_00 = *(CAtlPlex **)&this->field_0x28;
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
    if (this_00 != (CAtlPlex *)0x0) {
      CAtlPlex::FreeDataChain(this_00);
      *(undefined4 *)&this->field_0x28 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>::RemoveNode
// Address: 10061cf3   Size: 114 bytes
// Mangled: ?RemoveNode@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class RelatedItemIndices>
   >::RemoveNode(class ATL::CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class RelatedItemIndices> >::CNode
   *,class ATL::CAtlMap<unsigned long,class RelatedItemIndices,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<class RelatedItemIndices> >::CNode *) */

void __thiscall
ATL::
CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
::RemoveNode(CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
             *this,CNode *param_1,CNode *param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined4 *)
     (*(int *)this->pad_0x0 + (*(uint *)(param_1 + 0x18) % *(uint *)&this->field_0x8) * 4) =
         *(undefined4 *)(param_1 + 0x14);
  }
  else {
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  FreeNode(this,param_1);
  ExceptionList = local_10;
  return;
}

