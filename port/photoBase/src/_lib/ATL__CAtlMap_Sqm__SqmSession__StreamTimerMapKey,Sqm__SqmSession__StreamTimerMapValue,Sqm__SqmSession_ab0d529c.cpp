// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue::operator[]
// Address: 1000481f   Size: 89 bytes
// Mangled: ??A?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@QAEAAUStreamTimerMapValue@SqmSession@Sqm@@ABUStreamTimerMapKey@34@@Z
// ==========================================================================
/* public: struct Sqm__SqmSession::StreamTimerMapValue & __thiscall ATL__CAtlMap<struct
   Sqm__SqmSession::StreamTimerMapKey,struct Sqm__SqmSession::StreamTimerMapValue,class
   Sqm__SqmSession::StreamTimerMapKeyTraits,class ATL__CElementTraits<struct
   Sqm__SqmSession::StreamTimerMapValue> >::operator[](struct Sqm__SqmSession::StreamTimerMapKey
   const &) */

StreamTimerMapValue * __thiscall
ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__operator_index(CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
             *self,StreamTimerMapKey *param_1)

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
  return (StreamTimerMapValue *)(pCVar2 + 8);
}

// ==========================================================================
// ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue::RemoveAll
// Address: 1000487f   Size: 157 bytes
// Mangled: ?RemoveAll@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::RemoveAll(void) */

void __thiscall
ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__RemoveAll(CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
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
        pCVar1 = *(CNode **)(pCVar3 + 0x38);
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
// Address: 10004927   Size: 5 bytes
// Mangled: ??1?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::dtor_CAtlMap<struct
   Sqm__SqmSession::StreamTimerMapKey,struct Sqm__SqmSession::StreamTimerMapValue,class
   Sqm__SqmSession::StreamTimerMapKeyTraits,class ATL__CElementTraits<struct
   Sqm__SqmSession::StreamTimerMapValue> >(void) */

void __thiscall
ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__dtor_CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue(CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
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
        pCVar1 = *(CNode **)(pCVar3 + 0x38);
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
// ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue::FreeNode
// Address: 10004fb6   Size: 149 bytes
// Mangled: ?FreeNode@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::FreeNode(class
   ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::CNode *) */

void __thiscall
ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__FreeNode(CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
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
  CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__dtor_CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData((CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
              *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)((int)&self->field_0x28 + 4);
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
// ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue::GetNode
// Address: 10005057   Size: 109 bytes
// Mangled: ?GetNode@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@ABEPAVCNode@12@ABUStreamTimerMapKey@SqmSession@Sqm@@AAI1AAPAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::CNode * __thiscall
   ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::GetNode(struct
   Sqm__SqmSession::StreamTimerMapKey const &,unsigned int &,unsigned int &,class
   ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::CNode * &)const  */

CNode * __thiscall
ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__GetNode(CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
          *self,StreamTimerMapKey *param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  uint uVar1;
  uint uVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *(uint *)param_1;
  uVar2 = *(uint *)(param_1 + 4);
  uVar6 = ((uint)*(ushort *)(param_1 + 6) | uVar2 << 0x10) ^ uVar1;
  *param_3 = uVar6;
  uVar5 = uVar6 % *(uint *)&self->field_0x8;
  *param_2 = uVar5;
  if (*(int *)self->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar4 = (CNode *)0x0;
    for (pCVar3 = *(CNode **)(*(int *)self->pad_0x0 + uVar5 * 4); pCVar3 != (CNode *)0x0;
        pCVar3 = *(CNode **)(pCVar3 + 0x38)) {
      if (((*(uint *)(pCVar3 + 0x3c) == uVar6) && (*(uint *)pCVar3 == uVar1)) &&
         (*(uint *)(pCVar3 + 4) == uVar2)) {
        *param_4 = pCVar4;
        return pCVar3;
      }
      pCVar4 = pCVar3;
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue::RemoveNode
// Address: 100050ca   Size: 113 bytes
// Mangled: ?RemoveNode@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::RemoveNode(class
   ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::CNode *,class
   ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::CNode *) */

void __thiscall
ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__RemoveNode(CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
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
     (*(int *)self->pad_0x0 + (*(uint *)(param_1 + 0x3c) % *(uint *)&self->field_0x8) * 4) =
         *(undefined4 *)(param_1 + 0x38);
  }
  else {
    *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  }
  FreeNode(self,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue::Rehash
// Address: 100058c5   Size: 227 bytes
// Mangled: ?Rehash@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@QAEXI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::Rehash(unsigned int) */

void __thiscall
ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__Rehash(CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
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
            iVar1 = *(int *)(iVar2 + 0x38);
            uVar4 = *(uint *)(iVar2 + 0x3c) % param_1;
            *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)((int)pvVar3 + uVar4 * 4);
            *(int *)((int)pvVar3 + uVar4 * 4) = iVar2;
            iVar2 = iVar1;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)&self->field_0x8);
      }
      BasePrivate_Delete(*(void **)self->pad_0x0);
      *(void **)self->pad_0x0 = pvVar3;
      *(uint *)&self->field_0x8 = param_1;
      UpdateRehashThresholds(self);
    }
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue::NewNode
// Address: 100059be   Size: 222 bytes
// Mangled: ?NewNode@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@AAEPAVCNode@12@ABUStreamTimerMapKey@SqmSession@Sqm@@II@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::CNode * __thiscall
   ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::NewNode(struct
   Sqm__SqmSession::StreamTimerMapKey const &,unsigned int,unsigned int) */

CNode * __thiscall
ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__NewNode(CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
          *self,StreamTimerMapKey *param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  undefined4 uVar2;
  CAtlPlex *pCVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint in_stack_ffffffd0;
  uint in_stack_ffffffd4;
  
  if (*(int *)((int)&self->field_0x28 + 4) == 0) {
    pCVar3 = CAtlPlex__Create((CAtlPlex **)0x40,in_stack_ffffffd0,in_stack_ffffffd4);
    if (pCVar3 == (CAtlPlex *)0x0) {
      lVar6 = -0x7ff8fff2;
      goto LAB_10005aaf;
    }
    iVar5 = *(int *)((int)&self->field_0x20 + 4);
    pCVar3 = pCVar3 + iVar5 * 0x40 + -0x3c;
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      *(undefined4 *)(pCVar3 + 0x38) = *(undefined4 *)((int)&self->field_0x28 + 4);
      *(CAtlPlex **)((int)&self->field_0x28 + 4) = pCVar3;
      pCVar3 = pCVar3 + -0x40;
    }
  }
  pCVar1 = *(CNode **)((int)&self->field_0x28 + 4);
  if (pCVar1 != (CNode *)0x0) {
    *(undefined4 *)((int)&self->field_0x28 + 4) = *(undefined4 *)(pCVar1 + 0x38);
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)pCVar1 = *(undefined4 *)param_1;
    *(undefined4 *)(pCVar1 + 4) = uVar2;
    Base_Stopwatch_Stopwatch((Stopwatch *)(pCVar1 + 8));
    *(undefined4 *)(pCVar1 + 0x28) = 0;
    *(undefined4 *)(pCVar1 + 0x2c) = 0;
    *(undefined4 *)(pCVar1 + 0x30) = 0;
    *(undefined4 *)(pCVar1 + 0x34) = 0;
    *(uint *)(pCVar1 + 0x3c) = param_3;
    iVar5 = *(int *)self->pad_0x0;
    *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
    *(undefined4 *)(pCVar1 + 0x38) = *(undefined4 *)(iVar5 + param_2 * 4);
    *(CNode **)(*(int *)self->pad_0x0 + param_2 * 4) = pCVar1;
    if ((*(uint *)&self->field_0x18 < *(uint *)(self->pad_0x0 + 4)) &&
       (*(int *)&self->field_0x20 == 0)) {
      uVar4 = CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__PickSize((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                          *)self,*(uint *)(self->pad_0x0 + 4));
      Rehash(self,uVar4);
    }
    return pCVar1;
  }
  lVar6 = -0x7fffbffb;
LAB_10005aaf:
                    /* WARNING: Subroutine does not return */
  BaseAtlThrow(lVar6);
}

// ==========================================================================
// ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue::UpdateRehashThresholds
// Address: 10005ac0   Size: 84 bytes
// Mangled: ?UpdateRehashThresholds@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<struct Sqm__SqmSession::StreamTimerMapKey,struct
   Sqm__SqmSession::StreamTimerMapValue,class Sqm__SqmSession::StreamTimerMapKeyTraits,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamTimerMapValue> >::UpdateRehashThresholds(void)
    */

void __thiscall
ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__UpdateRehashThresholds
          (CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
           *self)

{
  longlong lVar1;
  
  lVar1 = __ftol3();
  *(int *)&self->field_0x18 = (int)lVar1;
  lVar1 = __ftol3();
  *(uint *)((int)&self->field_0x18 + 4) = (uint)lVar1;
  if ((uint)lVar1 < 0x11) {
    *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  }
  return;
}

