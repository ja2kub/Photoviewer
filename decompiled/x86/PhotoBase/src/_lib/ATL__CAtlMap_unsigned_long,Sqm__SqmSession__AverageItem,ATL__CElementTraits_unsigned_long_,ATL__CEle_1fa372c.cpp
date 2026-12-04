// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::SetAt
// Address: 10004c05   Size: 116 bytes
// Mangled: ?SetAt@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QAEPAU__POSITION@@KABUAverageItem@SqmSession@Sqm@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlMap<unsigned long,struct
   Sqm::SqmSession::AverageItem,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct Sqm::SqmSession::AverageItem> >::SetAt(unsigned long,struct
   Sqm::SqmSession::AverageItem const &) */

__POSITION * __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
::SetAt(CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
        *this,ulong param_1,AverageItem *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = GetNode(this,param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)this->pad_0x0 == 0) {
      bVar1 = InitHashTable(this,*(uint *)&this->field_0x8,true);
      if (!bVar1) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = NewNode(this,param_1,local_c,local_8);
  }
  if (param_2 != (AverageItem *)(pCVar2 + 8)) {
    *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)param_2;
    *(undefined8 *)(pCVar2 + 0x10) = *(undefined8 *)(param_2 + 8);
  }
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::RemoveAll
// Address: 10004c80   Size: 157 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::RemoveAll(void) */

void __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
::RemoveAll(CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
            *this)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10008760;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  if ((*(int *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)this->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 0x18);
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
    uVar4 = PickSize(this,0);
    InitHashTable(this,uVar4,bVar2);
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
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::~CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
// Address: 10004d28   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::~CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem> >(void) */

void __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
::
~CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
          (CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
           *this)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10008760;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  if ((*(int *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)this->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 0x18);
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
    uVar4 = PickSize(this,0);
    InitHashTable(this,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&this->field_0x28;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex::FreeDataChain(this_00);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + -1;
  ExceptionList = pvStack_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::InitHashTable
// Address: 10004ec5   Size: 84 bytes
// Mangled: ?InitHashTable@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QAE_NI_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: bool __thiscall ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::InitHashTable(unsigned int,bool) */

bool __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
::InitHashTable(CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
                *this,uint param_1,bool param_2)

{
  bool bVar1;
  void *pvVar2;
  
  if (*(int *)this->pad_0x0 != 0) {
    BasePrivate::Delete(*(void **)this->pad_0x0);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  if (param_2) {
    if (param_1 < 0x40000000) {
      pvVar2 = BasePrivate::New(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4),true);
      *(void **)this->pad_0x0 = pvVar2;
      bVar1 = FUN_10004f25();
      return bVar1;
    }
    bVar1 = false;
  }
  else {
    *(uint *)&this->field_0x8 = param_1;
    CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
    ::UpdateRehashThresholds
              ((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
                *)this);
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::PickSize
// Address: 10004f5f   Size: 81 bytes
// Mangled: ?PickSize@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@ABEII@Z
// ==========================================================================
/* private: unsigned int __thiscall ATL::CAtlMap<unsigned long,struct
   Sqm::SqmSession::AverageItem,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct Sqm::SqmSession::AverageItem> >::PickSize(unsigned int)const  */

uint __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
::PickSize(CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
           *this,uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  longlong lVar4;
  
  lVar4 = __dtol3();
  puVar1 = (uint *)lVar4;
  iVar2 = 0;
  if ((uint *)0x11 < puVar1) {
    do {
      iVar2 = iVar2 + 1;
    } while ((&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::PickSize(unsigned_int)const_'
               ::__l2::s_anPrimes)[iVar2] < puVar1);
  }
  puVar3 = (&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::PickSize(unsigned_int)const_'
             ::__l2::s_anPrimes)[iVar2];
  if ((&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::PickSize(unsigned_int)const_'
        ::__l2::s_anPrimes)[iVar2] == (uint *)0xffffffff) {
    puVar3 = puVar1;
  }
  return (uint)puVar3;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::FreeNode
// Address: 1000572d   Size: 141 bytes
// Mangled: ?FreeNode@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::FreeNode(class ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::CNode *) */

void __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
::FreeNode(CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
           *this,CNode *param_1)

{
  CAtlPlex *this_00;
  uint uVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_100087d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((int)&this->field_0x28 + 4);
  uVar1 = *(int *)(this->pad_0x0 + 4) - 1;
  *(CNode **)((int)&this->field_0x28 + 4) = param_1;
  *(uint *)(this->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)((int)&this->field_0x18 + 4)) && (*(int *)&this->field_0x20 == 0)) {
    uVar1 = PickSize(this,uVar1);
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
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::GetNode
// Address: 100057c6   Size: 88 bytes
// Mangled: ?GetNode@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@ABEPAVCNode@12@KAAI0AAPAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::CNode * __thiscall ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::GetNode(unsigned long,unsigned int &,unsigned int &,class ATL::CAtlMap<unsigned long,struct
   Sqm::SqmSession::AverageItem,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct Sqm::SqmSession::AverageItem> >::CNode * &)const  */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
::GetNode(CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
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
        if ((*(uint *)(pCVar2 + 0x1c) == *param_3) && (*(ulong *)pCVar2 == param_1)) {
          *param_4 = pCVar3;
          return pCVar2;
        }
        pCVar1 = *(CNode **)(pCVar2 + 0x18);
        pCVar3 = pCVar2;
      } while (*(CNode **)(pCVar2 + 0x18) != (CNode *)0x0);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::RemoveNode
// Address: 10005824   Size: 113 bytes
// Mangled: ?RemoveNode@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::RemoveNode(class ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::CNode *,class ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::CNode *) */

void __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
::RemoveNode(CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
             *this,CNode *param_1,CNode *param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_100087d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined4 *)
     (*(int *)this->pad_0x0 + (*(uint *)(param_1 + 0x1c) % *(uint *)&this->field_0x8) * 4) =
         *(undefined4 *)(param_1 + 0x18);
  }
  else {
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  }
  FreeNode(this,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::Rehash
// Address: 100060b8   Size: 227 bytes
// Mangled: ?Rehash@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QAEXI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::Rehash(unsigned int) */

void __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
::Rehash(CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
         *this,uint param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    param_1 = PickSize(this,*(uint *)(this->pad_0x0 + 4));
  }
  if (param_1 != *(uint *)&this->field_0x8) {
    uVar5 = 0;
    if (*(int *)this->pad_0x0 == 0) {
      InitHashTable(this,param_1,false);
    }
    else {
      pvVar3 = BasePrivate::New(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4),true);
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8fff2);
      }
      memset(pvVar3,0,param_1 << 2);
      if (*(int *)&this->field_0x8 != 0) {
        do {
          iVar2 = *(int *)(*(int *)this->pad_0x0 + uVar5 * 4);
          while (iVar2 != 0) {
            iVar1 = *(int *)(iVar2 + 0x18);
            uVar4 = *(uint *)(iVar2 + 0x1c) % param_1;
            *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)((int)pvVar3 + uVar4 * 4);
            *(int *)((int)pvVar3 + uVar4 * 4) = iVar2;
            iVar2 = iVar1;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)&this->field_0x8);
      }
      BasePrivate::Delete(*(void **)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
      *(uint *)&this->field_0x8 = param_1;
      CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
      ::UpdateRehashThresholds
                ((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
                  *)this);
    }
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::NewNode
// Address: 100061b1   Size: 164 bytes
// Mangled: ?NewNode@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@AAEPAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::CNode * __thiscall ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::AverageItem,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::AverageItem>
   >::NewNode(unsigned long,unsigned int,unsigned int) */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
::NewNode(CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
          *this,ulong param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  int iVar4;
  uint unaff_ESI;
  uint unaff_EDI;
  long lVar5;
  
  if (*(int *)((int)&this->field_0x28 + 4) == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)0x20,unaff_EDI,unaff_ESI);
    if (pCVar2 == (CAtlPlex *)0x0) {
      lVar5 = -0x7ff8fff2;
      goto LAB_10006250;
    }
    iVar4 = *(int *)((int)&this->field_0x20 + 4);
    pCVar2 = pCVar2 + iVar4 * 0x20 + -0x1c;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)(pCVar2 + 0x18) = *(undefined4 *)((int)&this->field_0x28 + 4);
      *(CAtlPlex **)((int)&this->field_0x28 + 4) = pCVar2;
      pCVar2 = pCVar2 + -0x20;
    }
  }
  pCVar1 = *(CNode **)((int)&this->field_0x28 + 4);
  if (pCVar1 != (CNode *)0x0) {
    *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)(pCVar1 + 0x18);
    *(ulong *)pCVar1 = param_1;
    *(uint *)(pCVar1 + 0x1c) = param_3;
    iVar4 = *(int *)this->pad_0x0;
    *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
    *(undefined4 *)(pCVar1 + 0x18) = *(undefined4 *)(iVar4 + param_2 * 4);
    *(CNode **)(*(int *)this->pad_0x0 + param_2 * 4) = pCVar1;
    if ((*(uint *)&this->field_0x18 < *(uint *)(this->pad_0x0 + 4)) &&
       (*(int *)&this->field_0x20 == 0)) {
      uVar3 = PickSize(this,*(uint *)(this->pad_0x0 + 4));
      Rehash(this,uVar3);
    }
    return pCVar1;
  }
  lVar5 = -0x7fffbffb;
LAB_10006250:
                    /* WARNING: Subroutine does not return */
  BaseAtlThrow(lVar5);
}

