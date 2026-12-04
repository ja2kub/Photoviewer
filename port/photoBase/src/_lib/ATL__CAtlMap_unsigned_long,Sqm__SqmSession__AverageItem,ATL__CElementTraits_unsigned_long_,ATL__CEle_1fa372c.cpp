// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem::SetAt
// Address: 10004c05   Size: 116 bytes
// Mangled: ?SetAt@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QAEPAU__POSITION@@KABUAverageItem@SqmSession@Sqm@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlMap<unsigned long,struct
   Sqm__SqmSession::AverageItem,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<struct Sqm__SqmSession::AverageItem> >::SetAt(unsigned long,struct
   Sqm__SqmSession::AverageItem const &) */

__POSITION * __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__SetAt(CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
        *self,ulong param_1,AverageItem *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = GetNode(self,param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)self->pad_0x0 == 0) {
      bVar1 = InitHashTable(self,*(uint *)&self->field_0x8,true);
      if (!bVar1) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = NewNode(self,param_1,local_c,local_8);
  }
  if (param_2 != (AverageItem *)(pCVar2 + 8)) {
    *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)param_2;
    *(undefined8 *)(pCVar2 + 0x10) = *(undefined8 *)(param_2 + 8);
  }
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem::RemoveAll
// Address: 10004c80   Size: 157 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::RemoveAll(void) */

void __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__RemoveAll(CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
            *self)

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
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + 1;
  if ((*(int *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)self->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 0x18);
        FreeNode(self,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&self->field_0x8);
  }
  bVar2 = false;
  BasePrivate_Delete(*(void **)self->pad_0x0);
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  if (*(int *)&self->field_0x20 == 0) {
    uVar4 = PickSize(self,0);
    InitHashTable(self,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&self->field_0x28;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex__FreeDataChain(this_00);
    *(undefined4 *)&self->field_0x28 = 0;
  }
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + -1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10004d28   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::dtor_CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem> >(void) */

void __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__dtor_CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem(CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
           *self)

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
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + 1;
  if ((*(int *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)self->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 0x18);
        FreeNode(self,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&self->field_0x8);
  }
  bVar2 = false;
  BasePrivate_Delete(*(void **)self->pad_0x0);
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  if (*(int *)&self->field_0x20 == 0) {
    uVar4 = PickSize(self,0);
    InitHashTable(self,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&self->field_0x28;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex__FreeDataChain(this_00);
    *(undefined4 *)&self->field_0x28 = 0;
  }
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + -1;
  ExceptionList = pvStack_10;
  return;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem::InitHashTable
// Address: 10004ec5   Size: 84 bytes
// Mangled: ?InitHashTable@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QAE_NI_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: bool __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::InitHashTable(unsigned int,bool) */

bool __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__InitHashTable(CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                *self,uint param_1,bool param_2)

{
  bool bVar1;
  void *pvVar2;
  
  if (*(int *)self->pad_0x0 != 0) {
    BasePrivate_Delete(*(void **)self->pad_0x0);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  if (param_2) {
    if (param_1 < 0x40000000) {
      pvVar2 = BasePrivate_New(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4),true);
      *(void **)self->pad_0x0 = pvVar2;
      bVar1 = FUN_10004f25();
      return bVar1;
    }
    bVar1 = false;
  }
  else {
    *(uint *)&self->field_0x8 = param_1;
    CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__UpdateRehashThresholds
              ((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                *)self);
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem::PickSize
// Address: 10004f5f   Size: 81 bytes
// Mangled: ?PickSize@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@ABEII@Z
// ==========================================================================
/* private: unsigned int __thiscall ATL__CAtlMap<unsigned long,struct
   Sqm__SqmSession::AverageItem,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<struct Sqm__SqmSession::AverageItem> >::PickSize(unsigned int)const  */

uint __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__PickSize(CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
           *self,uint param_1)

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
    } while ((&GhidraQ_private__unsigned_int___thiscall_ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__PickSize_unsigned_int_const___l2_s_anPrimes)[iVar2] < puVar1);
  }
  puVar3 = (&GhidraQ_private__unsigned_int___thiscall_ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__PickSize_unsigned_int_const___l2_s_anPrimes)[iVar2];
  if ((&GhidraQ_private__unsigned_int___thiscall_ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__PickSize_unsigned_int_const___l2_s_anPrimes)[iVar2] == (uint *)0xffffffff) {
    puVar3 = puVar1;
  }
  return (uint)puVar3;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem::FreeNode
// Address: 1000572d   Size: 141 bytes
// Mangled: ?FreeNode@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::FreeNode(class ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::CNode *) */

void __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__FreeNode(CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
           *self,CNode *param_1)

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
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((int)&self->field_0x28 + 4);
  uVar1 = *(int *)(self->pad_0x0 + 4) - 1;
  *(CNode **)((int)&self->field_0x28 + 4) = param_1;
  *(uint *)(self->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)((int)&self->field_0x18 + 4)) && (*(int *)&self->field_0x20 == 0)) {
    uVar1 = PickSize(self,uVar1);
    Rehash(self,uVar1);
  }
  if (*(int *)(self->pad_0x0 + 4) == 0) {
    this_00 = *(CAtlPlex **)&self->field_0x28;
    *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
    if (this_00 != (CAtlPlex *)0x0) {
      CAtlPlex__FreeDataChain(this_00);
      *(undefined4 *)&self->field_0x28 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem::GetNode
// Address: 100057c6   Size: 88 bytes
// Mangled: ?GetNode@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@ABEPAVCNode@12@KAAI0AAPAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::CNode * __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::GetNode(unsigned long,unsigned int &,unsigned int &,class ATL__CAtlMap<unsigned long,struct
   Sqm__SqmSession::AverageItem,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<struct Sqm__SqmSession::AverageItem> >::CNode * &)const  */

CNode * __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__GetNode(CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
          *self,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  
  *param_3 = param_1;
  *param_2 = param_1 % *(uint *)&self->field_0x8;
  if (*(int *)self->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(*(int *)self->pad_0x0 + *param_2 * 4);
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
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem::RemoveNode
// Address: 10005824   Size: 113 bytes
// Mangled: ?RemoveNode@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::RemoveNode(class ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::CNode *,class ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::CNode *) */

void __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__RemoveNode(CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
             *self,CNode *param_1,CNode *param_2)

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
     (*(int *)self->pad_0x0 + (*(uint *)(param_1 + 0x1c) % *(uint *)&self->field_0x8) * 4) =
         *(undefined4 *)(param_1 + 0x18);
  }
  else {
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  }
  FreeNode(self,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem::Rehash
// Address: 100060b8   Size: 227 bytes
// Mangled: ?Rehash@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QAEXI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::Rehash(unsigned int) */

void __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__Rehash(CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
         *self,uint param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    param_1 = PickSize(self,*(uint *)(self->pad_0x0 + 4));
  }
  if (param_1 != *(uint *)&self->field_0x8) {
    uVar5 = 0;
    if (*(int *)self->pad_0x0 == 0) {
      InitHashTable(self,param_1,false);
    }
    else {
      pvVar3 = BasePrivate_New(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4),true);
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8fff2);
      }
      memset(pvVar3,0,param_1 << 2);
      if (*(int *)&self->field_0x8 != 0) {
        do {
          iVar2 = *(int *)(*(int *)self->pad_0x0 + uVar5 * 4);
          while (iVar2 != 0) {
            iVar1 = *(int *)(iVar2 + 0x18);
            uVar4 = *(uint *)(iVar2 + 0x1c) % param_1;
            *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)((int)pvVar3 + uVar4 * 4);
            *(int *)((int)pvVar3 + uVar4 * 4) = iVar2;
            iVar2 = iVar1;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)&self->field_0x8);
      }
      BasePrivate_Delete(*(void **)self->pad_0x0);
      *(void **)self->pad_0x0 = pvVar3;
      *(uint *)&self->field_0x8 = param_1;
      CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__UpdateRehashThresholds
                ((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                  *)self);
    }
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem::NewNode
// Address: 100061b1   Size: 164 bytes
// Mangled: ?NewNode@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@AAEPAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::CNode * __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::AverageItem,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::AverageItem>
   >::NewNode(unsigned long,unsigned int,unsigned int) */

CNode * __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__NewNode(CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
          *self,ulong param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  int iVar4;
  uint unaff_ESI;
  uint unaff_EDI;
  long lVar5;
  
  if (*(int *)((int)&self->field_0x28 + 4) == 0) {
    pCVar2 = CAtlPlex__Create((CAtlPlex **)0x20,unaff_EDI,unaff_ESI);
    if (pCVar2 == (CAtlPlex *)0x0) {
      lVar5 = -0x7ff8fff2;
      goto LAB_10006250;
    }
    iVar4 = *(int *)((int)&self->field_0x20 + 4);
    pCVar2 = pCVar2 + iVar4 * 0x20 + -0x1c;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)(pCVar2 + 0x18) = *(undefined4 *)((int)&self->field_0x28 + 4);
      *(CAtlPlex **)((int)&self->field_0x28 + 4) = pCVar2;
      pCVar2 = pCVar2 + -0x20;
    }
  }
  pCVar1 = *(CNode **)((int)&self->field_0x28 + 4);
  if (pCVar1 != (CNode *)0x0) {
    *(undefined4 *)((int)&self->field_0x28 + 4) = *(undefined4 *)(pCVar1 + 0x18);
    *(ulong *)pCVar1 = param_1;
    *(uint *)(pCVar1 + 0x1c) = param_3;
    iVar4 = *(int *)self->pad_0x0;
    *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
    *(undefined4 *)(pCVar1 + 0x18) = *(undefined4 *)(iVar4 + param_2 * 4);
    *(CNode **)(*(int *)self->pad_0x0 + param_2 * 4) = pCVar1;
    if ((*(uint *)&self->field_0x18 < *(uint *)(self->pad_0x0 + 4)) &&
       (*(int *)&self->field_0x20 == 0)) {
      uVar3 = PickSize(self,*(uint *)(self->pad_0x0 + 4));
      Rehash(self,uVar3);
    }
    return pCVar1;
  }
  lVar5 = -0x7fffbffb;
LAB_10006250:
                    /* WARNING: Subroutine does not return */
  BaseAtlThrow(lVar5);
}

