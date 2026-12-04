// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
// Address: 180003d6c   Size: 85 bytes
// Mangled: ??0?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QEAA@IMMMI@Z
// ==========================================================================
/* public: __cdecl ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::CAtlMap<unsigned
   long,struct ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord>
   >(unsigned int,float,float,float,unsigned int) __ptr64 */

CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
* __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
          (CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           *this,uint param_1,float param_2,float param_3,float param_4,uint param_5)

{
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x10 = 0x11;
  this->field_0x20 = 0xffffffff;
  this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((longlong)&this->field_0x30 + 4) = 10;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  *(float *)((longlong)&this->field_0x10 + 4) = param_2;
  *(float *)&this->field_0x18 = param_3;
  *(float *)((longlong)&this->field_0x18 + 4) = param_4;
  UpdateRehashThresholds(this);
  return this;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::~CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
// Address: 180004514   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::~CAtlMap<unsigned
   long,struct ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >(void)
   __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::
~CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
          (CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           *this)

{
  RemoveAll(this);
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::operator[]
// Address: 180004b70   Size: 129 bytes
// Mangled: ??A?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QEAAAEAUPerThreadSuspensionRecord@Engine@ImagingEngine@@K@Z
// ==========================================================================
/* public: struct ImagingEngine::Engine::PerThreadSuspensionRecord & __ptr64 __cdecl
   ATL::CAtlMap<unsigned long,struct ImagingEngine::Engine::PerThreadSuspensionRecord,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct
   ImagingEngine::Engine::PerThreadSuspensionRecord> >::operator[](unsigned long) __ptr64 */

PerThreadSuspensionRecord * __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::operator[](CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             *this,ulong param_1)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  PerThreadSuspensionRecord *pPVar4;
  uint local_res18 [2];
  uint local_res20 [2];
  CNode *local_18 [2];
  
  local_res20[0] = 0;
  local_res18[0] = 0;
  pCVar3 = GetNode(this,param_1,local_res20,local_res18,local_18);
  if (pCVar3 == (CNode *)0x0) {
    if (*(longlong *)this->pad_0x0 == 0) {
      bVar2 = CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
              ::InitHashTable((CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                               *)this,*(uint *)&this->field_0x10,true);
      if (!bVar2) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        pPVar4 = (PerThreadSuspensionRecord *)(*pcVar1)();
        return pPVar4;
      }
    }
    pCVar3 = NewNode(this,param_1,local_res20[0],local_res18[0]);
  }
  return (PerThreadSuspensionRecord *)(pCVar3 + 8);
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::FreeNode
// Address: 1800069cc   Size: 128 bytes
// Mangled: ?FreeNode@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::FreeNode(class
   ATL::CAtlMap<unsigned long,struct ImagingEngine::Engine::PerThreadSuspensionRecord,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct
   ImagingEngine::Engine::PerThreadSuspensionRecord> >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::FreeNode(CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           *this,CNode *param_1)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x30) = this->field_0x40;
  this->field_0x40 = param_1;
  uVar3 = this->field_0x8 - 1;
  this->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)this->field_0x28) && (*(int *)&this->field_0x30 == 0)) {
    uVar2 = PickSize(this,uVar3);
    Rehash(this,uVar2);
  }
  if (this->field_0x8 == 0) {
    CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
    ::FreePlexes((CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                  *)this);
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::GetNode
// Address: 180006f24   Size: 71 bytes
// Mangled: ?GetNode@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::CNode * __ptr64
   __cdecl ATL::CAtlMap<unsigned long,struct ImagingEngine::Engine::PerThreadSuspensionRecord,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct
   ImagingEngine::Engine::PerThreadSuspensionRecord> >::GetNode(unsigned long,unsigned int &
   __ptr64,unsigned int & __ptr64,class ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::CNode * __ptr64 &
   __ptr64)const __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::GetNode(CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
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
      if ((*(ulong *)(pCVar4 + 0x38) == param_1) && (*(ulong *)pCVar4 == param_1)) {
        *param_4 = pCVar5;
        return pCVar4;
      }
      pCVar5 = pCVar4;
      pCVar2 = *(CNode **)(pCVar4 + 0x30);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::NewNode
// Address: 180007900   Size: 278 bytes
// Mangled: ?NewNode@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::CNode * __ptr64
   __cdecl ATL::CAtlMap<unsigned long,struct ImagingEngine::Engine::PerThreadSuspensionRecord,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct
   ImagingEngine::Engine::PerThreadSuspensionRecord> >::NewNode(unsigned long,unsigned int,unsigned
   int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::NewNode(CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
          *this,ulong param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (this->field_0x40 == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)&this->field_0x38,
                              (ulonglong)*(uint *)((longlong)&this->field_0x30 + 4),0x40);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)((longlong)&this->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + uVar5 * 0x40 + 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)(pCVar2 + 0x30) = this->field_0x40;
      this->field_0x40 = pCVar2;
      pCVar2 = pCVar2 + -0x40;
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar4;
    }
  }
  pCVar3 = (CNode *)this->field_0x40;
  if (pCVar3 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar3 = (CNode *)(*pcVar1)();
    return pCVar3;
  }
  this->field_0x40 = *(undefined8 *)(pCVar3 + 0x30);
  *(ulong *)pCVar3 = param_1;
  *(undefined4 *)(pCVar3 + 8) = 0;
  *(undefined8 *)(pCVar3 + 0x10) = 0;
  *(undefined8 *)(pCVar3 + 0x18) = 0;
  *(undefined8 *)(pCVar3 + 0x20) = 0;
  *(undefined4 *)(pCVar3 + 0x28) = 0;
  *(uint *)(pCVar3 + 0x38) = param_3;
  this->field_0x8 = this->field_0x8 + 1;
  *(undefined8 *)(pCVar3 + 0x30) =
       *(undefined8 *)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)this->field_0x20 < (ulonglong)this->field_0x8) && (*(int *)&this->field_0x30 == 0)
     ) {
    uVar4 = PickSize(this,this->field_0x8);
    Rehash(this,uVar4);
  }
  return pCVar3;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::PickSize
// Address: 180007a20   Size: 151 bytes
// Mangled: ?PickSize@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@AEBAI_K@Z
// ==========================================================================
/* private: unsigned int __cdecl ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::PickSize(unsigned
   __int64)const __ptr64 */

uint __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::PickSize(CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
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
    if ((uint)uVar5 < 0x12) goto LAB_180007aaa;
  }
  else {
    uVar5 = 0xffffffff;
  }
  ppuVar6 = &`private:_unsigned_int___cdecl_ATL::CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::PickSize(unsigned___int64)const___ptr64'
             ::__l2::s_anPrimes;
  do {
    iVar2 = iVar2 + 1;
    ppuVar6 = (uint **)((longlong)ppuVar6 + 4);
  } while (*(uint *)ppuVar6 < (uint)uVar5);
LAB_180007aaa:
  uVar3 = *(uint *)((longlong)
                    &`private:_unsigned_int___cdecl_ATL::CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::PickSize(unsigned___int64)const___ptr64'
                     ::__l2::s_anPrimes + (longlong)iVar2 * 4);
  if (uVar3 == 0xffffffff) {
    uVar3 = (uint)uVar5;
  }
  return uVar3;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::Rehash
// Address: 180007ea8   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::Rehash(unsigned
   int) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::Rehash(CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
         *this,uint param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined1 auVar5 [16];
  longlong lVar6;
  __uint64 _Var7;
  void *_Dst;
  uint uVar8;
  ulonglong uVar9;
  
  if (param_1 == 0) {
    param_1 = PickSize(this,this->field_0x8);
  }
  puVar1 = &this->field_0x10;
  if (param_1 != *(uint *)puVar1) {
    if (*(longlong *)this->pad_0x0 == 0) {
      CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
      ::InitHashTable((CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                       *)this,param_1,false);
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = CONCAT44(0,param_1);
      _Var7 = SUB168(ZEXT816(8) * auVar5,0);
      if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      _Dst = BasePrivate::New(_Var7,true);
      if (_Dst == (void *)0x0) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      memset(_Dst,0,CONCAT44(0,param_1) * 8);
      uVar9 = 0;
      if (*(int *)puVar1 != 0) {
        do {
          lVar6 = *(longlong *)(*(longlong *)this->pad_0x0 + uVar9 * 8);
          while (lVar6 != 0) {
            lVar2 = *(longlong *)(lVar6 + 0x30);
            uVar3 = (ulonglong)*(uint *)(lVar6 + 0x38) % (ulonglong)param_1;
            *(undefined8 *)(lVar6 + 0x30) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
            *(longlong *)((longlong)_Dst + uVar3 * 8) = lVar6;
            lVar6 = lVar2;
          }
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 < *(uint *)puVar1);
      }
      BasePrivate::Delete(*(void **)this->pad_0x0);
      *(void **)this->pad_0x0 = _Dst;
      *(uint *)&this->field_0x10 = param_1;
      UpdateRehashThresholds(this);
    }
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::RemoveAll
// Address: 180008210   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::RemoveAll(void)
   __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::RemoveAll(CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
            *this)

{
  CNode *pCVar1;
  CNode *pCVar2;
  uint uVar3;
  ulonglong uVar4;
  
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + 1;
  if ((*(longlong *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x10 != 0)) {
    do {
      pCVar2 = *(CNode **)(*(longlong *)this->pad_0x0 + uVar4 * 8);
      while (pCVar2 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar2 + 0x30);
        FreeNode(this,pCVar2);
        pCVar2 = pCVar1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)&this->field_0x10);
  }
  BasePrivate::Delete(*(void **)this->pad_0x0);
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  if (*(int *)&this->field_0x30 == 0) {
    uVar3 = PickSize(this,0);
    CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
    ::InitHashTable((CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                     *)this,uVar3,false);
  }
  CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
  ::FreePlexes((CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                *)this);
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::UpdateRehashThresholds
// Address: 180008d9c   Size: 116 bytes
// Mangled: ?UpdateRehashThresholds@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord>
   >::UpdateRehashThresholds(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::UpdateRehashThresholds
          (CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           *this)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  
  lVar1 = 0;
  fVar4 = (float)*(uint *)&this->field_0x10 * *(float *)((longlong)&this->field_0x18 + 4);
  if ((9.223372e+18 <= fVar4) && (fVar4 = fVar4 - 9.223372e+18, fVar4 < 9.223372e+18)) {
    lVar1 = -0x8000000000000000;
  }
  fVar3 = (float)*(uint *)&this->field_0x10 * *(float *)&this->field_0x18;
  lVar2 = 0;
  this->field_0x20 = (longlong)fVar4 + lVar1;
  if ((9.223372e+18 <= fVar3) && (fVar3 = fVar3 - 9.223372e+18, fVar3 < 9.223372e+18)) {
    lVar2 = -0x8000000000000000;
  }
  this->field_0x28 = (longlong)fVar3 + lVar2;
  if ((ulonglong)((longlong)fVar3 + lVar2) < 0x11) {
    this->field_0x28 = 0;
  }
  return;
}

