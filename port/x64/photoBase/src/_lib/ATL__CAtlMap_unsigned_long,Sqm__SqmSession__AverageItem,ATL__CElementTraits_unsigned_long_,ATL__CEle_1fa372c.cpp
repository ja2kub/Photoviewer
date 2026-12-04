// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/CAtlMap<unsigned_long,Sqm__SqmSession__AverageItem,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__AverageItem>_>
#include "../../types.h"

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__AverageItem,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__AverageItem>_>::~CAtlMap<unsigned_long,Sqm__SqmSession__AverageItem,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__AverageItem>_>
// Address: 18000308c   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_AverageItem
   >::~CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class CElementTraits<unsigned
   long>,class CElementTraits__structSqm_SqmSession_AverageItem >(void) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__dtor_CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
          (CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
           *self)

{
  RemoveAll(self);
  return;
}

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__AverageItem,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__AverageItem>_>::FreeNode
// Address: 180004480   Size: 137 bytes
// Mangled: ?FreeNode@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_AverageItem
   >::FreeNode(class CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_AverageItem
   >::CNode * __ptr64) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__FreeNode(CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
           *self,CNode *param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  *(undefined8 *)(param_1 + 0x18) = self->field_0x40;
  self->field_0x40 = param_1;
  uVar3 = self->field_0x8 - 1;
  self->field_0x8 = uVar3;
  if ((uVar3__ulonglong_selffield_0x28) && (*(int *)&self->field_0x30 == 0)) {
    uVar1 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__PickSize((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                        *)self,uVar3);
    Rehash(self,uVar1);
  }
  if (self->field_0x8 == 0) {
    self->field_0x40 = 0;
    plVar2 = (longlong *)self->field_0x38;
    if (plVar2 != (longlong *)0x0) {
      do {
        plVar2 = (longlong *)*plVar2;
        _o_free();
      } while (plVar2 != (longlong *)0x0);
      self->field_0x38 = 0;
    }
  }
  return;
}

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__AverageItem,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__AverageItem>_>::GetNode
// Address: 1800046e8   Size: 109 bytes
// Mangled: ?GetNode@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_AverageItem
   >::CNode * __ptr64 __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_AverageItem
   >::GetNode(unsigned long,unsigned int & __ptr64,unsigned int & __ptr64,class
   CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class CElementTraits<unsigned
   long>,class CElementTraits__structSqm_SqmSession_AverageItem >::CNode * __ptr64 &
   __ptr64)const __ptr64 */

CNode * __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__GetNode(CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
          *self,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  
  *param_3 = param_1;
  *param_2 = param_1 % *(uint *)&self->field_0x10;
  if (*(longlong *)self->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)*param_2 * 8);
    if (pCVar1 != (CNode *)0x0) {
      pCVar3 = (CNode *)0x0;
      do {
        pCVar2 = pCVar1;
        if ((*(uint *)(pCVar2 + 0x20) == *param_3) && (*(ulong *)pCVar2 == param_1)) {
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
// CAtlMap<unsigned_long,Sqm__SqmSession__AverageItem,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__AverageItem>_>::NewNode
// Address: 180004edc   Size: 289 bytes
// Mangled: ?NewNode@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_AverageItem
   >::CNode * __ptr64 __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_AverageItem
   >::NewNode(unsigned long,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__NewNode(CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
          *self,ulong param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 in_register_00000014;
  ulonglong uVar5;
  uint uVar6;
  
  uVar5 = CONCAT44(in_register_00000014,param_1);
  if (self->field_0x40 == 0) {
    uVar3 = (ulonglong)*(uint *)((longlong)&self->field_0x30 + 4);
    lVar4 = 0;
    if (uVar3 != 0) {
      uVar5 = 0xffffffffffffffff % uVar3;
      if (0xffffffffffffffff / uVar3 < 0x28) goto LAB_180004ff5;
      lVar4 = uVar3 * 0x28;
    }
    puVar2 = (undefined8 *)_o_malloc(lVar4 + 8,uVar5);
    if (puVar2 == (undefined8 *)0x0) {
LAB_180004ff5:
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7ff8fff2);
    }
    *puVar2 = self->field_0x38;
    self->field_0x38 = puVar2;
    uVar6 = *(int *)((longlong)&self->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar6;
    puVar2 = puVar2 + uVar5 * 5 + 1;
    while (-1 < (int)uVar6) {
      puVar2[3] = self->field_0x40;
      self->field_0x40 = puVar2;
      puVar2 = puVar2 + -5;
      uVar6 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar6;
    }
  }
  pCVar1 = (CNode *)self->field_0x40;
  if (pCVar1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  self->field_0x40 = *(undefined8 *)(pCVar1 + 0x18);
  *(ulong *)pCVar1 = param_1;
  *(uint *)(pCVar1 + 0x20) = param_3;
  self->field_0x8 = self->field_0x8 + 1;
  *(undefined8 *)(pCVar1 + 0x18) =
       *(undefined8 *)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8) = pCVar1;
  if (((ulonglong)self->field_0x20) && (*(int *)&self->field_0x30 == 0)
     ) {
    uVar6 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__PickSize((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                        *)self,self->field_0x8);
    Rehash(self,uVar6);
  }
  return pCVar1;
}

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__AverageItem,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__AverageItem>_>::Rehash
// Address: 180005c40   Size: 277 bytes
// Mangled: ?Rehash@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_AverageItem
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__Rehash(CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
         *self,uint param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  longlong lVar5;
  __uint64 _Var6;
  void *_Dst;
  uint uVar7;
  ulonglong uVar8;
  
  if (param_1 == 0) {
    param_1 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__PickSize((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                          *)self,self->field_0x8);
  }
  puVar1 = &self->field_0x10;
  if (param_1 != *(uint *)puVar1) {
    if (*(longlong *)self->pad_0x0 == 0) {
      CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__InitHashTable((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                       *)self,param_1,false);
    }
    else {
      GhidraSub(&(auVar4), 8, 8) = 0;
      GhidraSub(&(auVar4), 0, 8) = CONCAT44(0,param_1);
      _Var6 = SUB168(ZEXT816(8) * auVar4,0);
      if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
        _Var6 = 0xffffffffffffffff;
      }
      _Dst = BasePrivate__New(_Var6,true);
      if (_Dst == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8fff2);
      }
      memset(_Dst,0,CONCAT44(0,param_1) * 8);
      uVar8 = 0;
      if (*(int *)puVar1 != 0) {
        do {
          lVar5 = *(longlong *)(*(longlong *)self->pad_0x0 + uVar8 * 8);
          while (lVar5 != 0) {
            lVar2 = *(longlong *)(lVar5 + 0x18);
            uVar3 = (ulonglong)*(uint *)(lVar5 + 0x20) % (ulonglong)param_1;
            *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
            *(longlong *)((longlong)_Dst + uVar3 * 8) = lVar5;
            lVar5 = lVar2;
          }
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
        } while (uVar7 < *(uint *)puVar1);
      }
      if (*(longlong *)self->pad_0x0 != 0) {
        _o_free();
      }
      *(void **)self->pad_0x0 = _Dst;
      *(uint *)&self->field_0x10 = param_1;
      UpdateRehashThresholds(self);
    }
  }
  return;
}

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__AverageItem,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__AverageItem>_>::RemoveAll
// Address: 180006170   Size: 188 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_AverageItem
   >::RemoveAll(void) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__RemoveAll(CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
            *self)

{
  CNode *pCVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  CNode *pCVar5;
  
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + 1;
  if ((*(longlong *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x10 != 0)) {
    do {
      pCVar5 = *(CNode **)(*(longlong *)self->pad_0x0 + uVar4 * 8);
      while (pCVar5 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar5 + 0x18);
        FreeNode(self,pCVar5);
        pCVar5 = pCVar1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3__uint_selffield_0x10);
  }
  if (*(longlong *)self->pad_0x0 != 0) {
    _o_free();
  }
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  if (*(int *)&self->field_0x30 == 0) {
    uVar3 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__PickSize((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                        *)self,0);
    CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__InitHashTable((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                     *)self,uVar3,false);
  }
  self->field_0x40 = 0;
  plVar2 = (longlong *)self->field_0x38;
  if (plVar2 != (longlong *)0x0) {
    do {
      plVar2 = (longlong *)*plVar2;
      _o_free();
    } while (plVar2 != (longlong *)0x0);
    self->field_0x38 = 0;
  }
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + -1;
  return;
}

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__AverageItem,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__AverageItem>_>::RemoveAtPos
// Address: 1800065f8   Size: 107 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_AverageItem
   >::RemoveAtPos(struct __POSITION * __ptr64) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__RemoveAtPos(CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
              *self,__POSITION *param_1)

{
  ulonglong uVar1;
  __POSITION *p_Var2;
  __POSITION *p_Var3;
  
  if (param_1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x20) % (ulonglong)*(uint *)&self->field_0x10;
  p_Var2 = *(__POSITION **)(*(longlong *)self->pad_0x0 + uVar1 * 8);
  if (param_1 == p_Var2) {
    p_Var2 = (__POSITION *)0x0;
  }
  else {
    for (p_Var3 = *(__POSITION **)(p_Var2 + 0x18); p_Var3 != param_1;
        p_Var3 = *(__POSITION **)(p_Var3 + 0x18)) {
      p_Var2 = p_Var3;
    }
  }
  if (p_Var2 == (__POSITION *)0x0) {
    *(undefined8 *)(*(longlong *)self->pad_0x0 + uVar1 * 8) = *(undefined8 *)(param_1 + 0x18);
  }
  else {
    *(undefined8 *)(p_Var2 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  }
  FreeNode(self,(CNode *)param_1);
  return;
}

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__AverageItem,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__AverageItem>_>::SetAt
// Address: 1800067ec   Size: 191 bytes
// Mangled: ?SetAt@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@QEAAPEAU__POSITION@@KAEBUAverageItem@SqmSession@Sqm@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl CAtlMap<unsigned long,struct
   Sqm__SqmSession__AverageItem,class CElementTraits__unsignedlong,class
   CElementTraits__structSqm_SqmSession_AverageItem >::SetAt(unsigned long,struct
   Sqm__SqmSession__AverageItem const & __ptr64) __ptr64 */

__POSITION * __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__SetAt(CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
        *self,ulong param_1,AverageItem *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  ulonglong local_res20;
  uint local_18 [2];
  CNode *local_10;
  
  local_18[0] = 0;
  local_res20 = local_res20 & 0xffffffff00000000;
  pCVar2 = GetNode(self,param_1,local_18,(uint *)&local_res20,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if ((*(longlong *)self->pad_0x0 == 0) &&
       (bVar1 = CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__InitHashTable((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                                 *)self,*(uint *)&self->field_0x10,true), !bVar1)) {
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7ff8fff2);
    }
    pCVar2 = NewNode(self,param_1,local_18[0],(uint)local_res20);
    if (param_2 != (AverageItem *)(pCVar2 + 8)) {
      *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)param_2;
      *(undefined8 *)(pCVar2 + 0x10) = *(undefined8 *)(param_2 + 8);
    }
  }
  else if (param_2 != (AverageItem *)(pCVar2 + 8)) {
    *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)param_2;
    *(undefined8 *)(pCVar2 + 0x10) = *(undefined8 *)(param_2 + 8);
  }
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__AverageItem,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__AverageItem>_>::UpdateRehashThresholds
// Address: 1800071a4   Size: 116 bytes
// Mangled: ?UpdateRehashThresholds@?$CAtlMap@KUAverageItem@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UAverageItem@SqmSession@Sqm@@@5@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__AverageItem,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_AverageItem
   >::UpdateRehashThresholds(void) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__UpdateRehashThresholds
          (CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
           *self)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  
  lVar1 = 0;
  fVar4 = (float)*(uint *)&self->field_0x10 * *(float *)((longlong)&self->field_0x18 + 4);
  if ((9.223372e+18 <= fVar4) && (fVar4 = fVar4 - 9.223372e+18, fVar4 < 9.223372e+18)) {
    lVar1 = -0x8000000000000000;
  }
  fVar3 = (float)*(uint *)&self->field_0x10 * *(float *)&self->field_0x18;
  lVar2 = 0;
  self->field_0x20 = (longlong)fVar4 + lVar1;
  if ((9.223372e+18 <= fVar3) && (fVar3 = fVar3 - 9.223372e+18, fVar3 < 9.223372e+18)) {
    lVar2 = -0x8000000000000000;
  }
  self->field_0x28 = (longlong)fVar3 + lVar2;
  if ((ulonglong)((longlong)fVar3 + lVar2) < 0x11) {
    self->field_0x28 = 0;
  }
  return;
}

