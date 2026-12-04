// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>::~CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
// Address: 1800030a4   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class Base::Stopwatch>
   >::~CAtlMap<unsigned long,class Base::Stopwatch,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<class Base::Stopwatch> >(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
::
~CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
          (CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
           *this)

{
  RemoveAll(this);
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>::FreeNode
// Address: 1800045b4   Size: 137 bytes
// Mangled: ?FreeNode@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class Base::Stopwatch>
   >::FreeNode(class ATL::CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class Base::Stopwatch> >::CNode *
   __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
::FreeNode(CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
           *this,CNode *param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  *(undefined8 *)(param_1 + 0x28) = this->field_0x40;
  this->field_0x40 = param_1;
  uVar3 = this->field_0x8 - 1;
  this->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)this->field_0x28) && (*(int *)&this->field_0x30 == 0)) {
    uVar1 = PickSize(this,uVar3);
    Rehash(this,uVar1);
  }
  if (this->field_0x8 == 0) {
    this->field_0x40 = 0;
    plVar2 = (longlong *)this->field_0x38;
    if (plVar2 != (longlong *)0x0) {
      do {
        plVar2 = (longlong *)*plVar2;
        _o_free();
      } while (plVar2 != (longlong *)0x0);
      this->field_0x38 = 0;
    }
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>::GetNode
// Address: 1800047d0   Size: 71 bytes
// Mangled: ?GetNode@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class Base::Stopwatch> >::CNode *
   __ptr64 __cdecl ATL::CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class Base::Stopwatch>
   >::GetNode(unsigned long,unsigned int & __ptr64,unsigned int & __ptr64,class
   ATL::CAtlMap<unsigned long,class Base::Stopwatch,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<class Base::Stopwatch> >::CNode * __ptr64 & __ptr64)const __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
::GetNode(CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
          *this,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  longlong lVar1;
  CNode *pCVar2;
  ulonglong uVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  
  *param_3 = param_1;
  lVar1 = *(longlong *)this->pad_0x0;
  uVar3 = (ulonglong)param_1 % (ulonglong)*(uint *)&this->field_0x10;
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
// ATL::CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>::NewNode
// Address: 180005158   Size: 351 bytes
// Mangled: ?NewNode@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class Base::Stopwatch> >::CNode *
   __ptr64 __cdecl ATL::CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class Base::Stopwatch>
   >::NewNode(unsigned long,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
::NewNode(CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
          *this,ulong param_1,uint param_2,uint param_3)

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
  if (this->field_0x40 == 0) {
    uVar4 = (ulonglong)*(uint *)((longlong)&this->field_0x30 + 4);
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
    *puVar3 = this->field_0x38;
    this->field_0x38 = puVar3;
    uVar7 = *(int *)((longlong)&this->field_0x30 + 4) - 1;
    uVar6 = (ulonglong)uVar7;
    puVar3 = puVar3 + uVar6 * 7 + 1;
    while (-1 < (int)uVar7) {
      puVar3[5] = this->field_0x40;
      this->field_0x40 = puVar3;
      puVar3 = puVar3 + -7;
      uVar7 = (int)uVar6 - 1;
      uVar6 = (ulonglong)uVar7;
    }
  }
  pCVar1 = (CNode *)this->field_0x40;
  if (pCVar1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  this->field_0x40 = *(undefined8 *)(pCVar1 + 0x28);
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
  this->field_0x8 = this->field_0x8 + 1;
  *(undefined8 *)(pCVar1 + 0x28) =
       *(undefined8 *)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8) = pCVar1;
  if (((ulonglong)this->field_0x20 < (ulonglong)this->field_0x8) && (*(int *)&this->field_0x30 == 0)
     ) {
    uVar7 = PickSize(this,this->field_0x8);
    Rehash(this,uVar7);
  }
  return pCVar1;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>::PickSize
// Address: 1800055ec   Size: 151 bytes
// Mangled: ?PickSize@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@AEBAI_K@Z
// ==========================================================================
/* private: unsigned int __cdecl ATL::CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class Base::Stopwatch>
   >::PickSize(unsigned __int64)const __ptr64 */

uint __thiscall
ATL::
CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
::PickSize(CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
           *this,__uint64 param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint **ppuVar6;
  
  lVar4 = 0;
  fVar1 = (float)param_1 / *(float *)((longlong)&this->field_0x10 + 4);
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
  ppuVar6 = &`private:_unsigned_int___cdecl_ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::PickSize(unsigned___int64)const___ptr64'
             ::__l2::s_anPrimes;
  do {
    iVar2 = iVar2 + 1;
    ppuVar6 = (uint **)((longlong)ppuVar6 + 4);
  } while (*(uint *)ppuVar6 < (uint)uVar5);
LAB_180005676:
  uVar3 = *(uint *)((longlong)
                    &`private:_unsigned_int___cdecl_ATL::CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>::PickSize(unsigned___int64)const___ptr64'
                     ::__l2::s_anPrimes + (longlong)iVar2 * 4);
  if (uVar3 == 0xffffffff) {
    uVar3 = (uint)uVar5;
  }
  return uVar3;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>::Rehash
// Address: 180005eb0   Size: 277 bytes
// Mangled: ?Rehash@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class Base::Stopwatch>
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
::Rehash(CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
         *this,uint param_1)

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
    param_1 = PickSize(this,this->field_0x8);
  }
  puVar1 = &this->field_0x10;
  if (param_1 != *(uint *)puVar1) {
    if (*(longlong *)this->pad_0x0 == 0) {
      CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
      ::InitHashTable((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
                       *)this,param_1,false);
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = CONCAT44(0,param_1);
      _Var6 = SUB168(ZEXT816(8) * auVar4,0);
      if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
        _Var6 = 0xffffffffffffffff;
      }
      _Dst = BasePrivate::New(_Var6,true);
      if (_Dst == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8fff2);
      }
      memset(_Dst,0,CONCAT44(0,param_1) * 8);
      uVar8 = 0;
      if (*(int *)puVar1 != 0) {
        do {
          lVar5 = *(longlong *)(*(longlong *)this->pad_0x0 + uVar8 * 8);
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
      if (*(longlong *)this->pad_0x0 != 0) {
        _o_free();
      }
      *(void **)this->pad_0x0 = _Dst;
      *(uint *)&this->field_0x10 = param_1;
      CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
      ::UpdateRehashThresholds
                ((CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
                  *)this);
    }
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>::RemoveAll
// Address: 1800062f8   Size: 188 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KVStopwatch@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VStopwatch@Base@@@4@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<unsigned long,class Base::Stopwatch,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<class Base::Stopwatch>
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
::RemoveAll(CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
            *this)

{
  CNode *pCVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  CNode *pCVar5;
  
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + 1;
  if ((*(longlong *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x10 != 0)) {
    do {
      pCVar5 = *(CNode **)(*(longlong *)this->pad_0x0 + uVar4 * 8);
      while (pCVar5 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar5 + 0x28);
        FreeNode(this,pCVar5);
        pCVar5 = pCVar1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)&this->field_0x10);
  }
  if (*(longlong *)this->pad_0x0 != 0) {
    _o_free();
  }
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  if (*(int *)&this->field_0x30 == 0) {
    uVar3 = PickSize(this,0);
    CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
    ::InitHashTable((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
                     *)this,uVar3,false);
  }
  this->field_0x40 = 0;
  plVar2 = (longlong *)this->field_0x38;
  if (plVar2 != (longlong *)0x0) {
    do {
      plVar2 = (longlong *)*plVar2;
      _o_free();
    } while (plVar2 != (longlong *)0x0);
    this->field_0x38 = 0;
  }
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + -1;
  return;
}

