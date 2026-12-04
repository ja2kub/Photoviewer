// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/CAtlMap<unsigned_long,Base__Stopwatch,CElementTraits<unsigned_long>,CElementTraits<Base__Stopwatch>_>
#include "../../types.h"

// ==========================================================================
// CAtlMap<unsigned_long,Base__Stopwatch,CElementTraits<unsigned_long>,CElementTraits<Base__Stopwatch>_>::~CAtlMap<unsigned_long,Base__Stopwatch,CElementTraits<unsigned_long>,CElementTraits<Base__Stopwatch>_>
// Address: 1800030a4   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl CAtlMap<unsigned long,class Base__Stopwatch,class
   CElementTraits__unsignedlong,class CElementTraits__classBase_Stopwatch
   >::~CAtlMap<unsigned long,class Base__Stopwatch,class CElementTraits__unsignedlong,class
   CElementTraits__classBase_Stopwatch >(void) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__dtor_CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
          (CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
           *self)

{
  RemoveAll(self);
  return;
}

// ==========================================================================
// CAtlMap<unsigned_long,Base__Stopwatch,CElementTraits<unsigned_long>,CElementTraits<Base__Stopwatch>_>::FreeNode
// Address: 1800045b4   Size: 137 bytes
// Mangled: ?FreeNode@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl CAtlMap<unsigned long,class Base__Stopwatch,class
   CElementTraits__unsignedlong,class CElementTraits__classBase_Stopwatch
   >::FreeNode(class CAtlMap<unsigned long,class Base__Stopwatch,class
   CElementTraits__unsignedlong,class CElementTraits__classBase_Stopwatch >::CNode *
   __ptr64) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__FreeNode(CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
           *self,CNode *param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  *(undefined8 *)(param_1 + 0x28) = self->field_0x40;
  self->field_0x40 = param_1;
  uVar3 = self->field_0x8 - 1;
  self->field_0x8 = uVar3;
  if ((uVar3__ulonglong_selffield_0x28) && (*(int *)&self->field_0x30 == 0)) {
    uVar1 = PickSize(self,uVar3);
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
// CAtlMap<unsigned_long,Base__Stopwatch,CElementTraits<unsigned_long>,CElementTraits<Base__Stopwatch>_>::GetNode
// Address: 1800047d0   Size: 71 bytes
// Mangled: ?GetNode@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class CAtlMap<unsigned long,class Base__Stopwatch,class
   CElementTraits__unsignedlong,class CElementTraits__classBase_Stopwatch >::CNode *
   __ptr64 __cdecl CAtlMap<unsigned long,class Base__Stopwatch,class
   CElementTraits__unsignedlong,class CElementTraits__classBase_Stopwatch
   >::GetNode(unsigned long,unsigned int & __ptr64,unsigned int & __ptr64,class
   CAtlMap<unsigned long,class Base__Stopwatch,class CElementTraits__unsignedlong,class
   CElementTraits__classBase_Stopwatch >::CNode * __ptr64 & __ptr64)const __ptr64 */

CNode * __thiscall
CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__GetNode(CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
          *self,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  longlong lVar1;
  CNode *pCVar2;
  ulonglong uVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  
  *param_3 = param_1;
  lVar1 = *(longlong *)self->pad_0x0;
  uVar3 = (ulonglong)param_1 % (ulonglong)*(uint *)&self->field_0x10;
  *param_2 = (uint)uVar3;
  if (lVar1 != 0) {
    pCVar2 = *(CNode **)(lVar1 + uVar3 * 8);
    *param_4 = (CNode *)0x0;
    pCVar5 = (CNode *)0x0;
    while (pCVar4 = pCVar2, pCVar4 != (CNode *)0x0) {
      if ((*(ulong *)(pCVar4 + 0x30) == param_1) && (*(ulong *)pCVar4 == param_1)) {
        *param_4 = pCVar5;
        return pCVar4;
      }
      pCVar5 = pCVar4;
      pCVar2 = *(CNode **)(pCVar4 + 0x28);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// CAtlMap<unsigned_long,Base__Stopwatch,CElementTraits<unsigned_long>,CElementTraits<Base__Stopwatch>_>::NewNode
// Address: 180005158   Size: 351 bytes
// Mangled: ?NewNode@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class CAtlMap<unsigned long,class Base__Stopwatch,class
   CElementTraits__unsignedlong,class CElementTraits__classBase_Stopwatch >::CNode *
   __ptr64 __cdecl CAtlMap<unsigned long,class Base__Stopwatch,class
   CElementTraits__unsignedlong,class CElementTraits__classBase_Stopwatch
   >::NewNode(unsigned long,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__NewNode(CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
          *self,ulong param_1,uint param_2,uint param_3)

{
  LARGE_INTEGER *lpFrequency;
  CNode *pCVar1;
  BOOL BVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 in_register_00000014;
  ulonglong uVar6;
  uint uVar7;
  
  uVar6 = CONCAT44(in_register_00000014,param_1);
  if (self->field_0x40 == 0) {
    uVar4 = (ulonglong)*(uint *)((longlong)&self->field_0x30 + 4);
    lVar5 = 0;
    if (uVar4 != 0) {
      uVar6 = 0xffffffffffffffff % uVar4;
      if (0xffffffffffffffff / uVar4 < 0x38) goto LAB_1800052a0;
      lVar5 = uVar4 * 0x38;
    }
    puVar3 = (undefined8 *)_o_malloc(lVar5 + 8,uVar6);
    if (puVar3 == (undefined8 *)0x0) {
LAB_1800052a0:
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7ff8fff2);
    }
    *puVar3 = self->field_0x38;
    self->field_0x38 = puVar3;
    uVar7 = *(int *)((longlong)&self->field_0x30 + 4) - 1;
    uVar6 = (ulonglong)uVar7;
    puVar3 = puVar3 + uVar6 * 7 + 1;
    while (-1 < (int)uVar7) {
      puVar3[5] = self->field_0x40;
      self->field_0x40 = puVar3;
      puVar3 = puVar3 + -7;
      uVar7 = (int)uVar6 - 1;
      uVar6 = (ulonglong)uVar7;
    }
  }
  pCVar1 = (CNode *)self->field_0x40;
  if (pCVar1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  self->field_0x40 = *(undefined8 *)(pCVar1 + 0x28);
  *(ulong *)pCVar1 = param_1;
  lpFrequency = (LARGE_INTEGER *)(pCVar1 + 8);
  lpFrequency->QuadPart = 0;
  *(undefined8 *)(pCVar1 + 0x10) = 0;
  *(undefined8 *)(pCVar1 + 0x18) = 0;
  *(undefined8 *)(pCVar1 + 0x20) = 0;
  BVar2 = QueryPerformanceFrequency(lpFrequency);
  if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrowLastError();
  }
  if (lpFrequency->QuadPart < 1) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  *(uint *)(pCVar1 + 0x30) = param_3;
  self->field_0x8 = self->field_0x8 + 1;
  *(undefined8 *)(pCVar1 + 0x28) =
       *(undefined8 *)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8) = pCVar1;
  if (((ulonglong)self->field_0x20) && (*(int *)&self->field_0x30 == 0)
     ) {
    uVar7 = PickSize(self,self->field_0x8);
    Rehash(self,uVar7);
  }
  return pCVar1;
}

// ==========================================================================
// CAtlMap<unsigned_long,Base__Stopwatch,CElementTraits<unsigned_long>,CElementTraits<Base__Stopwatch>_>::PickSize
// Address: 1800055ec   Size: 151 bytes
// Mangled: ?PickSize@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@AEBAI_K@Z
// ==========================================================================
/* private: unsigned int __cdecl CAtlMap<unsigned long,class Base__Stopwatch,class
   CElementTraits__unsignedlong,class CElementTraits__classBase_Stopwatch
   >::PickSize(unsigned __int64)const __ptr64 */

uint __thiscall
CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__PickSize(CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
           *self,__uint64 param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint **ppuVar6;
  
  lVar4 = 0;
  fVar1 = (float)param_1 / *(float *)((longlong)&self->field_0x10 + 4);
  if ((9.223372e+18 <= fVar1) && (fVar1 = fVar1 - 9.223372e+18, fVar1 < 9.223372e+18)) {
    lVar4 = -0x8000000000000000;
  }
  uVar5 = (longlong)fVar1 + lVar4;
  iVar2 = 0;
  if (uVar5 < 0x100000000) {
    if ((uint)uVar5 < 0x12) goto LAB_180005676;
  }
  else {
    uVar5 = 0xffffffff;
  }
  ppuVar6 = &Gh_private_unsigned_int_cdecl_ATL_CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem_PickSize_unsigned_int64_const_ptr64____l2__s_anPrimes;
  do {
    iVar2 = iVar2 + 1;
    ppuVar6 = (uint **)((longlong)ppuVar6 + 4);
  } while (*(uint *)ppuVar6 < (uint)uVar5);
LAB_180005676:
  uVar3 = *(uint *)((longlong)(void *)&Gh_private_unsigned_int_cdecl_ATL_CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem_PickSize_unsigned_int64_const_ptr64____l2__s_anPrimes + (longlong)iVar2 * 4);
  if (uVar3 == 0xffffffff) {
    uVar3 = (uint)uVar5;
  }
  return uVar3;
}

// ==========================================================================
// CAtlMap<unsigned_long,Base__Stopwatch,CElementTraits<unsigned_long>,CElementTraits<Base__Stopwatch>_>::Rehash
// Address: 180005eb0   Size: 277 bytes
// Mangled: ?Rehash@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl CAtlMap<unsigned long,class Base__Stopwatch,class
   CElementTraits__unsignedlong,class CElementTraits__classBase_Stopwatch
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__Rehash(CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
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
    param_1 = PickSize(self,self->field_0x8);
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
            lVar2 = *(longlong *)(lVar5 + 0x28);
            uVar3 = (ulonglong)*(uint *)(lVar5 + 0x30) % (ulonglong)param_1;
            *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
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
// CAtlMap<unsigned_long,Base__Stopwatch,CElementTraits<unsigned_long>,CElementTraits<Base__Stopwatch>_>::RemoveAll
// Address: 1800062f8   Size: 188 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl CAtlMap<unsigned long,class Base__Stopwatch,class
   CElementTraits__unsignedlong,class CElementTraits__classBase_Stopwatch
   >::RemoveAll(void) __ptr64 */

void __thiscall
CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__RemoveAll(CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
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
        pCVar1 = *(CNode **)(pCVar5 + 0x28);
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
    uVar3 = PickSize(self,0);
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

