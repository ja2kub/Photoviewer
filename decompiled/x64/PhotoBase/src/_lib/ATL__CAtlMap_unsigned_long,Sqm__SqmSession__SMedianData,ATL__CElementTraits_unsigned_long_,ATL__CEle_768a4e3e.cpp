// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>::~CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
// Address: 180003098   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::SMedianData,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::SMedianData>
   >::~CAtlMap<unsigned long,struct Sqm::SqmSession::SMedianData,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<struct Sqm::SqmSession::SMedianData> >(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
::
~CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
          (CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
           *this)

{
  RemoveAll(this);
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>::FreeNode
// Address: 180004514   Size: 152 bytes
// Mangled: ?FreeNode@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::SMedianData,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::SMedianData>
   >::FreeNode(class ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::SMedianData,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::SMedianData>
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
::FreeNode(CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
           *this,CNode *param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::
  ~CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
              *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x40) = this->field_0x40;
  this->field_0x40 = param_1;
  uVar3 = this->field_0x8 - 1;
  this->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)this->field_0x28) && (*(int *)&this->field_0x30 == 0)) {
    uVar1 = CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
            ::PickSize((CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
                        *)this,uVar3);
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
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>::GetNode
// Address: 18000475c   Size: 109 bytes
// Mangled: ?GetNode@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::SMedianData,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::SMedianData>
   >::CNode * __ptr64 __cdecl ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::SMedianData,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::SMedianData>
   >::GetNode(unsigned long,unsigned int & __ptr64,unsigned int & __ptr64,class
   ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::SMedianData,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<struct Sqm::SqmSession::SMedianData> >::CNode * __ptr64 &
   __ptr64)const __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
::GetNode(CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
          *this,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  
  *param_3 = param_1;
  *param_2 = param_1 % *(uint *)&this->field_0x10;
  if (*(longlong *)this->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)*param_2 * 8);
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
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>::NewNode
// Address: 180005008   Size: 327 bytes
// Mangled: ?NewNode@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::SMedianData,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::SMedianData>
   >::CNode * __ptr64 __cdecl ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::SMedianData,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::SMedianData>
   >::NewNode(unsigned long,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
::NewNode(CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
          *this,ulong param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 in_register_00000014;
  ulonglong uVar5;
  uint uVar6;
  
  uVar5 = CONCAT44(in_register_00000014,param_1);
  if (this->field_0x40 == 0) {
    uVar3 = (ulonglong)*(uint *)((longlong)&this->field_0x30 + 4);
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
    *puVar2 = this->field_0x38;
    this->field_0x38 = puVar2;
    uVar6 = *(int *)((longlong)&this->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar6;
    puVar2 = puVar2 + uVar5 * 10 + 1;
    while (-1 < (int)uVar6) {
      puVar2[8] = this->field_0x40;
      this->field_0x40 = puVar2;
      puVar2 = puVar2 + -10;
      uVar6 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar6;
    }
  }
  pCVar1 = (CNode *)this->field_0x40;
  if (pCVar1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  this->field_0x40 = *(undefined8 *)(pCVar1 + 0x40);
  *(ulong *)pCVar1 = param_1;
  *(undefined8 *)(pCVar1 + 0x10) = 0;
  *(undefined8 *)(pCVar1 + 0x18) = 0;
  *(undefined8 *)(pCVar1 + 0x20) = 0;
  *(undefined8 *)(pCVar1 + 0x28) = 0;
  *(undefined8 *)(pCVar1 + 0x30) = 10;
  *(undefined8 *)(pCVar1 + 0x38) = 0;
  *(uint *)(pCVar1 + 0x48) = param_3;
  this->field_0x8 = this->field_0x8 + 1;
  *(undefined8 *)(pCVar1 + 0x40) =
       *(undefined8 *)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8) = pCVar1;
  if (((ulonglong)this->field_0x20 < (ulonglong)this->field_0x8) && (*(int *)&this->field_0x30 == 0)
     ) {
    uVar6 = CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
            ::PickSize((CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
                        *)this,this->field_0x8);
    Rehash(this,uVar6);
  }
  return pCVar1;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>::Rehash
// Address: 180005d78   Size: 277 bytes
// Mangled: ?Rehash@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::SMedianData,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::SMedianData>
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
::Rehash(CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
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
    param_1 = CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
              ::PickSize((CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
                          *)this,this->field_0x8);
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
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>::RemoveAll
// Address: 180006234   Size: 188 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::SMedianData,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::SMedianData>
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
::RemoveAll(CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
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
        pCVar1 = *(CNode **)(pCVar5 + 0x40);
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
    uVar3 = CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
            ::PickSize((CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
                        *)this,0);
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

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>::RemoveAtPos
// Address: 18000666c   Size: 107 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<unsigned long,struct Sqm::SqmSession::SMedianData,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct Sqm::SqmSession::SMedianData>
   >::RemoveAtPos(struct __POSITION * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
::RemoveAtPos(CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
              *this,__POSITION *param_1)

{
  ulonglong uVar1;
  __POSITION *p_Var2;
  __POSITION *p_Var3;
  
  if (param_1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x48) % (ulonglong)*(uint *)&this->field_0x10;
  p_Var2 = *(__POSITION **)(*(longlong *)this->pad_0x0 + uVar1 * 8);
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
    *(undefined8 *)(*(longlong *)this->pad_0x0 + uVar1 * 8) = *(undefined8 *)(param_1 + 0x40);
  }
  else {
    *(undefined8 *)(p_Var2 + 0x40) = *(undefined8 *)(param_1 + 0x40);
  }
  FreeNode(this,(CNode *)param_1);
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>::SetAt
// Address: 1800068b4   Size: 173 bytes
// Mangled: ?SetAt@?$CAtlMap@KUSMedianData@SqmSession@Sqm@@V?$CElementTraits@K@ATL@@V?$CElementTraits@USMedianData@SqmSession@Sqm@@@5@@ATL@@QEAAPEAU__POSITION@@KAEBUSMedianData@SqmSession@Sqm@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlMap<unsigned long,struct
   Sqm::SqmSession::SMedianData,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct Sqm::SqmSession::SMedianData> >::SetAt(unsigned long,struct
   Sqm::SqmSession::SMedianData const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL::
CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
::SetAt(CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
        *this,ulong param_1,SMedianData *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_res20;
  uint local_28 [2];
  CNode *local_20;
  
  local_28[0] = 0;
  local_res20 = (CNode *)((ulonglong)local_res20 & 0xffffffff00000000);
  pCVar2 = GetNode(this,param_1,local_28,(uint *)&local_res20,&local_20);
  if (pCVar2 == (CNode *)0x0) {
    if (*(longlong *)this->pad_0x0 == 0) {
      bVar1 = CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
              ::InitHashTable((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
                               *)this,*(uint *)&this->field_0x10,true);
      if (!bVar1) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = NewNode(this,param_1,local_28[0],(uint)local_res20);
    local_res20 = pCVar2;
    Sqm::SqmSession::SMedianData::operator=((SMedianData *)(pCVar2 + 8),param_2);
  }
  else {
    Sqm::SqmSession::SMedianData::operator=((SMedianData *)(pCVar2 + 8),param_2);
  }
  return (__POSITION *)pCVar2;
}

