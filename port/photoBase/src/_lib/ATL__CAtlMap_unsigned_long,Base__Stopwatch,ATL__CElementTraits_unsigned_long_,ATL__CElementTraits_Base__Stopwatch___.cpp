// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch::operator[]
// Address: 10004932   Size: 89 bytes
// Mangled: ??A?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@QAEAAVStopwatch@Base@@K@Z
// ==========================================================================
/* public: class Base::Stopwatch & __thiscall ATL__CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<class Base::Stopwatch>
   >::operator[](unsigned long) */

Stopwatch * __thiscall
ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__operator_index(CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
             *self,ulong param_1)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = GetNode(self,param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)self->pad_0x0 == 0) {
      bVar1 = CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__InitHashTable((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                               *)self,*(uint *)&self->field_0x8,true);
      if (!bVar1) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = NewNode(self,param_1,local_c,local_8);
  }
  return (Stopwatch *)(pCVar2 + 8);
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch::RemoveAll
// Address: 10004992   Size: 157 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<class Base::Stopwatch>
   >::RemoveAll(void) */

void __thiscall
ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__RemoveAll(CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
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
        pCVar1 = *(CNode **)(pCVar3 + 0x28);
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
// Address: 10004a3a   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<class Base::Stopwatch>
   >::dtor_CAtlMap<unsigned long,class Base::Stopwatch,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<class Base::Stopwatch> >(void) */

void __thiscall
ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__dtor_CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch(CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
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
        pCVar1 = *(CNode **)(pCVar3 + 0x28);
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
// ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch::FreeNode
// Address: 10005147   Size: 141 bytes
// Mangled: ?FreeNode@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<class Base::Stopwatch>
   >::FreeNode(class ATL__CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<class Base::Stopwatch> >::CNode *)
    */

void __thiscall
ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__FreeNode(CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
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
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)((int)&self->field_0x28 + 4);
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
// ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch::GetNode
// Address: 100051e0   Size: 75 bytes
// Mangled: ?GetNode@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@ABEPAVCNode@12@KAAI0AAPAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<class Base::Stopwatch> >::CNode *
   __thiscall ATL__CAtlMap<unsigned long,class Base::Stopwatch,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<class Base::Stopwatch> >::GetNode(unsigned long,unsigned int
   &,unsigned int &,class ATL__CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<class Base::Stopwatch> >::CNode *
   &)const  */

CNode * __thiscall
ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__GetNode(CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
          *self,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  
  *param_3 = param_1;
  uVar4 = param_1 % *(uint *)&self->field_0x8;
  *param_2 = uVar4;
  if (*(int *)self->pad_0x0 != 0) {
    pCVar1 = *(CNode **)(*(int *)self->pad_0x0 + uVar4 * 4);
    *param_4 = (CNode *)0x0;
    pCVar3 = (CNode *)0x0;
    while (pCVar2 = pCVar1, pCVar2 != (CNode *)0x0) {
      if ((*(ulong *)(pCVar2 + 0x2c) == param_1) && (*(ulong *)pCVar2 == param_1)) {
        *param_4 = pCVar3;
        return pCVar2;
      }
      pCVar3 = pCVar2;
      pCVar1 = *(CNode **)(pCVar2 + 0x28);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch::RemoveNode
// Address: 10005231   Size: 113 bytes
// Mangled: ?RemoveNode@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<class Base::Stopwatch>
   >::RemoveNode(class ATL__CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<class Base::Stopwatch> >::CNode
   *,class ATL__CAtlMap<unsigned long,class Base::Stopwatch,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<class Base::Stopwatch> >::CNode *) */

void __thiscall
ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__RemoveNode(CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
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
     (*(int *)self->pad_0x0 + (*(uint *)(param_1 + 0x2c) % *(uint *)&self->field_0x8) * 4) =
         *(undefined4 *)(param_1 + 0x28);
  }
  else {
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  }
  FreeNode(self,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch::Rehash
// Address: 10005b1a   Size: 227 bytes
// Mangled: ?Rehash@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@QAEXI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ATL__CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<class Base::Stopwatch>
   >::Rehash(unsigned int) */

void __thiscall
ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__Rehash(CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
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
            iVar1 = *(int *)(iVar2 + 0x28);
            uVar4 = *(uint *)(iVar2 + 0x2c) % param_1;
            *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)((int)pvVar3 + uVar4 * 4);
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
// ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch::NewNode
// Address: 10005c13   Size: 195 bytes
// Mangled: ?NewNode@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@AAEPAVCNode@12@KII@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class ATL__CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<class Base::Stopwatch> >::CNode *
   __thiscall ATL__CAtlMap<unsigned long,class Base::Stopwatch,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<class Base::Stopwatch> >::NewNode(unsigned long,unsigned
   int,unsigned int) */

CNode * __thiscall
ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__NewNode(CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
          *self,ulong param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint in_stack_ffffffd4;
  uint in_stack_ffffffd8;
  
  if (*(int *)((int)&self->field_0x28 + 4) == 0) {
    pCVar2 = CAtlPlex__Create((CAtlPlex **)0x30,in_stack_ffffffd4,in_stack_ffffffd8);
    if (pCVar2 == (CAtlPlex *)0x0) {
      lVar5 = -0x7ff8fff2;
      goto LAB_10005ce9;
    }
    iVar4 = *(int *)((int)&self->field_0x20 + 4);
    pCVar2 = pCVar2 + iVar4 * 0x30 + -0x2c;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)(pCVar2 + 0x28) = *(undefined4 *)((int)&self->field_0x28 + 4);
      *(CAtlPlex **)((int)&self->field_0x28 + 4) = pCVar2;
      pCVar2 = pCVar2 + -0x30;
    }
  }
  pCVar1 = *(CNode **)((int)&self->field_0x28 + 4);
  if (pCVar1 != (CNode *)0x0) {
    *(undefined4 *)((int)&self->field_0x28 + 4) = *(undefined4 *)(pCVar1 + 0x28);
    *(ulong *)pCVar1 = param_1;
    Base_Stopwatch_Stopwatch((Stopwatch *)(pCVar1 + 8));
    *(uint *)(pCVar1 + 0x2c) = param_3;
    iVar4 = *(int *)self->pad_0x0;
    *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
    *(undefined4 *)(pCVar1 + 0x28) = *(undefined4 *)(iVar4 + param_2 * 4);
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
LAB_10005ce9:
                    /* WARNING: Subroutine does not return */
  BaseAtlThrow(lVar5);
}

