// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData::SetAt
// Address: 10004abb   Size: 119 bytes
// Mangled: ?SetAt@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QAEPAU__POSITION@@KABUSMedianData@SqmSession@Sqm@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: struct __POSITION * __thiscall ATL__CAtlMap<unsigned long,struct
   Sqm__SqmSession::SMedianData,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<struct Sqm__SqmSession::SMedianData> >::SetAt(unsigned long,struct
   Sqm__SqmSession::SMedianData const &) */

__POSITION * __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__SetAt(CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
        *self,ulong param_1,SMedianData *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_24;
  CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
  *local_20;
  CNode *local_1c;
  uint local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10004ac7;
  local_20 = self;
  pCVar2 = GetNode(self,param_1,(uint *)&local_1c,local_18,&local_24);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)self->pad_0x0 == 0) {
      bVar1 = CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__InitHashTable((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                               *)self,*(uint *)&self->field_0x8,true);
      if (!bVar1) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = NewNode(self,param_1,(uint)local_1c,local_18[0]);
    local_8 = 0;
    local_1c = pCVar2;
  }
  Sqm_SqmSession_SMedianData_operator((SMedianData *)(pCVar2 + 4),param_2);
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData::RemoveAll
// Address: 10004b52   Size: 157 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::RemoveAll(void) */

void __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__RemoveAll(CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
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
        pCVar1 = *(CNode **)(pCVar3 + 0x20);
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
    uVar4 = CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__PickSize((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                        *)self,0);
    CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__InitHashTable((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                     *)self,uVar4,bVar2);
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
// Address: 10004bfa   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::dtor_CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData> >(void) */

void __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__dtor_CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData(CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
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
        pCVar1 = *(CNode **)(pCVar3 + 0x20);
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
    uVar4 = CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__PickSize((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                        *)self,0);
    CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__InitHashTable((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                     *)self,uVar4,bVar2);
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
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData::RemoveAtPos
// Address: 10005534   Size: 113 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::RemoveAtPos(struct __POSITION *) */

void __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__RemoveAtPos(CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
              *self,__POSITION *param_1)

{
  CNode *pCVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_100087d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  pCVar1 = *(CNode **)
            (*(int *)self->pad_0x0 + (*(uint *)(param_1 + 0x24) % *(uint *)&self->field_0x8) * 4);
  if (param_1 == (__POSITION *)pCVar1) {
    pCVar1 = (CNode *)0x0;
  }
  else {
    while (*(CNode **)(pCVar1 + 0x20) != (CNode *)param_1) {
      pCVar1 = *(CNode **)(pCVar1 + 0x20);
    }
  }
  RemoveNode(self,(CNode *)param_1,pCVar1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData::FreeNode
// Address: 100055b1   Size: 149 bytes
// Mangled: ?FreeNode@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::FreeNode(class ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::CNode *) */

void __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__FreeNode(CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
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
  CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__dtor_CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long((CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
              *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)((int)&self->field_0x28 + 4);
  uVar1 = *(int *)(self->pad_0x0 + 4) - 1;
  *(CNode **)((int)&self->field_0x28 + 4) = param_1;
  *(uint *)(self->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)((int)&self->field_0x18 + 4)) && (*(int *)&self->field_0x20 == 0)) {
    uVar1 = CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__PickSize((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                        *)self,uVar1);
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
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData::GetNode
// Address: 10005652   Size: 88 bytes
// Mangled: ?GetNode@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@ABEPAVCNode@12@KAAI0AAPAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::CNode * __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::GetNode(unsigned long,unsigned int &,unsigned int &,class ATL__CAtlMap<unsigned long,struct
   Sqm__SqmSession::SMedianData,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<struct Sqm__SqmSession::SMedianData> >::CNode * &)const  */

CNode * __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__GetNode(CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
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
        if ((*(uint *)(pCVar2 + 0x24) == *param_3) && (*(ulong *)pCVar2 == param_1)) {
          *param_4 = pCVar3;
          return pCVar2;
        }
        pCVar1 = *(CNode **)(pCVar2 + 0x20);
        pCVar3 = pCVar2;
      } while (*(CNode **)(pCVar2 + 0x20) != (CNode *)0x0);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData::RemoveNode
// Address: 100056b0   Size: 113 bytes
// Mangled: ?RemoveNode@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::RemoveNode(class ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::CNode *,class ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::CNode *) */

void __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__RemoveNode(CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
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
     (*(int *)self->pad_0x0 + (*(uint *)(param_1 + 0x24) % *(uint *)&self->field_0x8) * 4) =
         *(undefined4 *)(param_1 + 0x20);
  }
  else {
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  }
  FreeNode(self,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData::Rehash
// Address: 10005efa   Size: 227 bytes
// Mangled: ?Rehash@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QAEXI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::Rehash(unsigned int) */

void __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__Rehash(CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
         *self,uint param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    param_1 = CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__PickSize((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                          *)self,*(uint *)(self->pad_0x0 + 4));
  }
  if (param_1 != *(uint *)&self->field_0x8) {
    uVar5 = 0;
    if (*(int *)self->pad_0x0 == 0) {
      CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__InitHashTable((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                       *)self,param_1,false);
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
            iVar1 = *(int *)(iVar2 + 0x20);
            uVar4 = *(uint *)(iVar2 + 0x24) % param_1;
            *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)((int)pvVar3 + uVar4 * 4);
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
// ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData::NewNode
// Address: 10005ff3   Size: 190 bytes
// Mangled: ?NewNode@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@AAEPAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::CNode * __thiscall ATL__CAtlMap<unsigned long,struct Sqm__SqmSession::SMedianData,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<struct Sqm__SqmSession::SMedianData>
   >::NewNode(unsigned long,unsigned int,unsigned int) */

CNode * __thiscall
ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__NewNode(CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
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
    pCVar2 = CAtlPlex__Create((CAtlPlex **)0x28,unaff_EDI,unaff_ESI);
    if (pCVar2 == (CAtlPlex *)0x0) {
      lVar5 = -0x7ff8fff2;
      goto LAB_100060ac;
    }
    iVar4 = *(int *)((int)&self->field_0x20 + 4);
    pCVar2 = pCVar2 + iVar4 * 0x28 + -0x24;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)(pCVar2 + 0x20) = *(undefined4 *)((int)&self->field_0x28 + 4);
      *(CAtlPlex **)((int)&self->field_0x28 + 4) = pCVar2;
      pCVar2 = pCVar2 + -0x28;
    }
  }
  pCVar1 = *(CNode **)((int)&self->field_0x28 + 4);
  if (pCVar1 != (CNode *)0x0) {
    *(undefined4 *)((int)&self->field_0x28 + 4) = *(undefined4 *)(pCVar1 + 0x20);
    *(ulong *)pCVar1 = param_1;
    *(undefined4 *)(pCVar1 + 8) = 0;
    *(undefined4 *)(pCVar1 + 0xc) = 0;
    *(undefined4 *)(pCVar1 + 0x10) = 0;
    *(undefined4 *)(pCVar1 + 0x14) = 0;
    *(undefined4 *)(pCVar1 + 0x18) = 10;
    *(undefined4 *)(pCVar1 + 0x1c) = 0;
    *(uint *)(pCVar1 + 0x24) = param_3;
    iVar4 = *(int *)self->pad_0x0;
    *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
    *(undefined4 *)(pCVar1 + 0x20) = *(undefined4 *)(iVar4 + param_2 * 4);
    *(CNode **)(*(int *)self->pad_0x0 + param_2 * 4) = pCVar1;
    if ((*(uint *)&self->field_0x18 < *(uint *)(self->pad_0x0 + 4)) &&
       (*(int *)&self->field_0x20 == 0)) {
      uVar3 = CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__PickSize((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                          *)self,*(uint *)(self->pad_0x0 + 4));
      Rehash(self,uVar3);
    }
    return pCVar1;
  }
  lVar5 = -0x7fffbffb;
LAB_100060ac:
                    /* WARNING: Subroutine does not return */
  BaseAtlThrow(lVar5);
}

