// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/CAtlMap<unsigned_long,Sqm__SqmSession__SMedianData,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__SMedianData>_>
#include "../../types.h"

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__SMedianData,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__SMedianData>_>::~CAtlMap<unsigned_long,Sqm__SqmSession__SMedianData,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__SMedianData>_>
// Address: 180003098   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__SMedianData,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_SMedianData
   >::~CAtlMap<unsigned long,struct Sqm__SqmSession__SMedianData,class CElementTraits<unsigned
   long>,class CElementTraits__structSqm_SqmSession_SMedianData >(void) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__dtor_CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
          (CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
           *self)

{
  RemoveAll(self);
  return;
}

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__SMedianData,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__SMedianData>_>::FreeNode
// Address: 180004514   Size: 152 bytes
// Mangled: ?FreeNode@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__SMedianData,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_SMedianData
   >::FreeNode(class CAtlMap<unsigned long,struct Sqm__SqmSession__SMedianData,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_SMedianData
   >::CNode * __ptr64) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__FreeNode(CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
           *self,CNode *param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__dtor_CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
            ((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
              *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x40) = self->field_0x40;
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
// CAtlMap<unsigned_long,Sqm__SqmSession__SMedianData,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__SMedianData>_>::GetNode
// Address: 18000475c   Size: 109 bytes
// Mangled: ?GetNode@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class CAtlMap<unsigned long,struct Sqm__SqmSession__SMedianData,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_SMedianData
   >::CNode * __ptr64 __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__SMedianData,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_SMedianData
   >::GetNode(unsigned long,unsigned int & __ptr64,unsigned int & __ptr64,class
   CAtlMap<unsigned long,struct Sqm__SqmSession__SMedianData,class CElementTraits<unsigned
   long>,class CElementTraits__structSqm_SqmSession_SMedianData >::CNode * __ptr64 &
   __ptr64)const __ptr64 */

CNode * __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__GetNode(CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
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
        if ((*(uint *)(pCVar2 + 0x48) == *param_3) && (*(ulong *)pCVar2 == param_1)) {
          *param_4 = pCVar3;
          return pCVar2;
        }
        pCVar1 = *(CNode **)(pCVar2 + 0x40);
        pCVar3 = pCVar2;
      } while (*(CNode **)(pCVar2 + 0x40) != (CNode *)0x0);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__SMedianData,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__SMedianData>_>::NewNode
// Address: 180005008   Size: 327 bytes
// Mangled: ?NewNode@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class CAtlMap<unsigned long,struct Sqm__SqmSession__SMedianData,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_SMedianData
   >::CNode * __ptr64 __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__SMedianData,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_SMedianData
   >::NewNode(unsigned long,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__NewNode(CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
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
      if (0xffffffffffffffff / uVar3 < 0x50) goto LAB_180005147;
      lVar4 = uVar3 * 0x50;
    }
    puVar2 = (undefined8 *)_o_malloc(lVar4 + 8,uVar5);
    if (puVar2 == (undefined8 *)0x0) {
LAB_180005147:
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7ff8fff2);
    }
    *puVar2 = self->field_0x38;
    self->field_0x38 = puVar2;
    uVar6 = *(int *)((longlong)&self->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar6;
    puVar2 = puVar2 + uVar5 * 10 + 1;
    while (-1 < (int)uVar6) {
      puVar2[8] = self->field_0x40;
      self->field_0x40 = puVar2;
      puVar2 = puVar2 + -10;
      uVar6 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar6;
    }
  }
  pCVar1 = (CNode *)self->field_0x40;
  if (pCVar1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  self->field_0x40 = *(undefined8 *)(pCVar1 + 0x40);
  *(ulong *)pCVar1 = param_1;
  *(undefined8 *)(pCVar1 + 0x10) = 0;
  *(undefined8 *)(pCVar1 + 0x18) = 0;
  *(undefined8 *)(pCVar1 + 0x20) = 0;
  *(undefined8 *)(pCVar1 + 0x28) = 0;
  *(undefined8 *)(pCVar1 + 0x30) = 10;
  *(undefined8 *)(pCVar1 + 0x38) = 0;
  *(uint *)(pCVar1 + 0x48) = param_3;
  self->field_0x8 = self->field_0x8 + 1;
  *(undefined8 *)(pCVar1 + 0x40) =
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
// CAtlMap<unsigned_long,Sqm__SqmSession__SMedianData,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__SMedianData>_>::Rehash
// Address: 180005d78   Size: 277 bytes
// Mangled: ?Rehash@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__SMedianData,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_SMedianData
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__Rehash(CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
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
            lVar2 = *(longlong *)(lVar5 + 0x40);
            uVar3 = (ulonglong)*(uint *)(lVar5 + 0x48) % (ulonglong)param_1;
            *(undefined8 *)(lVar5 + 0x40) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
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
      CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__UpdateRehashThresholds
                ((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                  *)self);
    }
  }
  return;
}

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__SMedianData,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__SMedianData>_>::RemoveAll
// Address: 180006234   Size: 188 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__SMedianData,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_SMedianData
   >::RemoveAll(void) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__RemoveAll(CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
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
        pCVar1 = *(CNode **)(pCVar5 + 0x40);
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
// CAtlMap<unsigned_long,Sqm__SqmSession__SMedianData,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__SMedianData>_>::RemoveAtPos
// Address: 18000666c   Size: 107 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl CAtlMap<unsigned long,struct Sqm__SqmSession__SMedianData,class
   CElementTraits__unsignedlong,class CElementTraits__structSqm_SqmSession_SMedianData
   >::RemoveAtPos(struct __POSITION * __ptr64) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__RemoveAtPos(CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
              *self,__POSITION *param_1)

{
  ulonglong uVar1;
  __POSITION *p_Var2;
  __POSITION *p_Var3;
  
  if (param_1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x48) % (ulonglong)*(uint *)&self->field_0x10;
  p_Var2 = *(__POSITION **)(*(longlong *)self->pad_0x0 + uVar1 * 8);
  if (param_1 == p_Var2) {
    p_Var2 = (__POSITION *)0x0;
  }
  else {
    for (p_Var3 = *(__POSITION **)(p_Var2 + 0x40); p_Var3 != param_1;
        p_Var3 = *(__POSITION **)(p_Var3 + 0x40)) {
      p_Var2 = p_Var3;
    }
  }
  if (p_Var2 == (__POSITION *)0x0) {
    *(undefined8 *)(*(longlong *)self->pad_0x0 + uVar1 * 8) = *(undefined8 *)(param_1 + 0x40);
  }
  else {
    *(undefined8 *)(p_Var2 + 0x40) = *(undefined8 *)(param_1 + 0x40);
  }
  FreeNode(self,(CNode *)param_1);
  return;
}

// ==========================================================================
// CAtlMap<unsigned_long,Sqm__SqmSession__SMedianData,CElementTraits<unsigned_long>,CElementTraits<Sqm__SqmSession__SMedianData>_>::SetAt
// Address: 1800068b4   Size: 173 bytes
// Mangled: ?SetAt@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QEAAPEAU__POSITION@@KAEBUSMedianData@SqmSession@Sqm@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl CAtlMap<unsigned long,struct
   Sqm__SqmSession__SMedianData,class CElementTraits__unsignedlong,class
   CElementTraits__structSqm_SqmSession_SMedianData >::SetAt(unsigned long,struct
   Sqm__SqmSession__SMedianData const & __ptr64) __ptr64 */

__POSITION * __thiscall
CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__SetAt(CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
        *self,ulong param_1,SMedianData *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_res20;
  uint local_28 [2];
  CNode *local_20;
  
  local_28[0] = 0;
  local_res20 = (CNode *)((ulonglong)local_res20 & 0xffffffff00000000);
  pCVar2 = GetNode(self,param_1,local_28,(uint *)&local_res20,&local_20);
  if (pCVar2 == (CNode *)0x0) {
    if (*(longlong *)self->pad_0x0 == 0) {
      bVar1 = CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__InitHashTable((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                               *)self,*(uint *)&self->field_0x10,true);
      if (!bVar1) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = NewNode(self,param_1,local_28[0],(uint)local_res20);
    local_res20 = pCVar2;
    Sqm__SqmSession__SMedianData__operator_assign((SMedianData *)(pCVar2 + 8),param_2);
  }
  else {
    Sqm__SqmSession__SMedianData__operator_assign((SMedianData *)(pCVar2 + 8),param_2);
  }
  return (__POSITION *)pCVar2;
}

