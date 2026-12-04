// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<void_const*::_ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*::_ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::FreePlexes
// Address: 180006a54   Size: 39 bytes
// Mangled: ?FreePlexes@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::FreePlexes(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::FreePlexes(CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
             *this)

{
  this->field_0x40 = 0;
  if ((CAtlPlex *)this->field_0x38 != (CAtlPlex *)0x0) {
    CAtlPlex::FreeDataChain((CAtlPlex *)this->field_0x38);
    this->field_0x38 = 0;
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::InitHashTable
// Address: 18000743c   Size: 150 bytes
// Mangled: ?InitHashTable@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@QEAA_NI_N@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::InitHashTable(unsigned int,bool) __ptr64 */

bool __thiscall
ATL::
CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::InitHashTable(CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                *this,uint param_1,bool param_2)

{
  undefined1 auVar1 [16];
  __uint64 _Var2;
  void *pvVar3;
  
  if (*(void **)this->pad_0x0 != (void *)0x0) {
    BasePrivate::Delete(*(void **)this->pad_0x0);
    *(undefined8 *)this->pad_0x0 = 0;
  }
  if (param_2) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = CONCAT44(0,param_1);
    _Var2 = SUB168(ZEXT816(8) * auVar1,0);
    if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
      _Var2 = 0xffffffffffffffff;
    }
    pvVar3 = BasePrivate::New(_Var2,true);
    *(void **)this->pad_0x0 = pvVar3;
    if (*(void **)this->pad_0x0 == (void *)0x0) {
      return false;
    }
    memset(*(void **)this->pad_0x0,0,CONCAT44(0,param_1) * 8);
  }
  *(uint *)&this->field_0x10 = param_1;
  CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
  ::UpdateRehashThresholds
            ((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
              *)this);
  return true;
}

// ==========================================================================
// ATL::CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::FreeNode
// Address: 18001a6d4   Size: 104 bytes
// Mangled: ?FreeNode@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::FreeNode(class ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::FreeNode(CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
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
  *(undefined8 *)(param_1 + 0x58) = this->field_0x40;
  this->field_0x40 = param_1;
  uVar3 = this->field_0x8 - 1;
  this->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)this->field_0x28) && (*(int *)&this->field_0x30 == 0)) {
    uVar2 = CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
            ::PickSize((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                        *)this,uVar3);
    Rehash(this,uVar2);
  }
  if (this->field_0x8 == 0) {
    FreePlexes(this);
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::GetNode
// Address: 18001a744   Size: 112 bytes
// Mangled: ?GetNode@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AEBAPEAVCNode@12@AEBQEBXAEAI1AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::CNode * __ptr64 __cdecl ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::GetNode(void const * __ptr64 const & __ptr64,unsigned int & __ptr64,unsigned int &
   __ptr64,class ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::CNode * __ptr64 & __ptr64)const __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::GetNode(CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
          *this,void **param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  uint uVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  uVar1 = *(uint *)param_1;
  *param_3 = uVar1;
  *param_2 = uVar1 % *(uint *)&this->field_0x10;
  if (*(longlong *)this->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar2 = *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)*param_2 * 8);
    pCVar4 = (CNode *)0x0;
    while (pCVar3 = pCVar2, pCVar3 != (CNode *)0x0) {
      if ((*(uint *)(pCVar3 + 0x60) == *param_3) && (*(void **)pCVar3 == *param_1)) {
        *param_4 = pCVar4;
        return pCVar3;
      }
      pCVar4 = pCVar3;
      pCVar2 = *(CNode **)(pCVar3 + 0x58);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::NewNode
// Address: 18001a988   Size: 272 bytes
// Mangled: ?NewNode@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AEAAPEAVCNode@12@AEBQEBXII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::CNode * __ptr64 __cdecl ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::NewNode(void const * __ptr64 const & __ptr64,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::NewNode(CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
          *this,void **param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (this->field_0x40 == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)&this->field_0x38,
                              (ulonglong)*(uint *)((longlong)&this->field_0x30 + 4),0x68);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)((longlong)&this->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + uVar5 * 0x68 + 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)(pCVar2 + 0x58) = this->field_0x40;
      this->field_0x40 = pCVar2;
      pCVar2 = pCVar2 + -0x68;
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
  this->field_0x40 = *(undefined8 *)(pCVar3 + 0x58);
  *(void **)pCVar3 = *param_1;
  ImagingEngine::UIInfo::UIInfo((UIInfo *)(pCVar3 + 8));
  *(uint *)(pCVar3 + 0x60) = param_3;
  this->field_0x8 = this->field_0x8 + 1;
  *(undefined8 *)(pCVar3 + 0x58) =
       *(undefined8 *)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)this->field_0x20 < (ulonglong)this->field_0x8) && (*(int *)&this->field_0x30 == 0)
     ) {
    uVar4 = CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
            ::PickSize((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                        *)this,this->field_0x8);
    Rehash(this,uVar4);
  }
  return pCVar3;
}

// ==========================================================================
// ATL::CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::Rehash
// Address: 18001abcc   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL::
CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::Rehash(CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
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
    param_1 = CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
              ::PickSize((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                          *)this,this->field_0x8);
  }
  puVar1 = &this->field_0x10;
  if (param_1 != *(uint *)puVar1) {
    if (*(longlong *)this->pad_0x0 == 0) {
      InitHashTable(this,param_1,false);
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
            lVar2 = *(longlong *)(lVar6 + 0x58);
            uVar3 = (ulonglong)*(uint *)(lVar6 + 0x60) % (ulonglong)param_1;
            *(undefined8 *)(lVar6 + 0x58) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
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
      CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
      ::UpdateRehashThresholds
                ((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                  *)this);
    }
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::RemoveAll
// Address: 18001ad0c   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::RemoveAll(CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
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
        pCVar1 = *(CNode **)(pCVar2 + 0x58);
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
    uVar3 = CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
            ::PickSize((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                        *)this,0);
    InitHashTable(this,uVar3,false);
  }
  FreePlexes(this);
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL::CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::RemoveNode
// Address: 18001adc0   Size: 83 bytes
// Mangled: ?RemoveNode@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AEAAXPEAVCNode@12@0@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::RemoveNode(class ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::CNode * __ptr64,class ATL::CAtlMap<void const * __ptr64,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const * __ptr64>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::RemoveNode(CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
             *this,CNode *param_1,CNode *param_2)

{
  code *pcVar1;
  
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined8 *)
     (*(longlong *)this->pad_0x0 +
     ((ulonglong)*(uint *)(param_1 + 0x60) % (ulonglong)*(uint *)&this->field_0x10) * 8) =
         *(undefined8 *)(param_1 + 0x58);
  }
  else {
    *(undefined8 *)(param_2 + 0x58) = *(undefined8 *)(param_1 + 0x58);
  }
  FreeNode(this,param_1);
  return;
}

// ==========================================================================
// ATL::CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::SetAt
// Address: 18001af0c   Size: 228 bytes
// Mangled: ?SetAt@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@QEAAPEAU__POSITION@@AEBQEBXAEBUUIInfo@ImagingEngine@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlMap<void const * __ptr64,struct
   ImagingEngine::UIInfo,class ATL::CElementTraits<void const * __ptr64>,class
   ATL::CElementTraits<struct ImagingEngine::UIInfo> >::SetAt(void const * __ptr64 const &
   __ptr64,struct ImagingEngine::UIInfo const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL::
CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::SetAt(CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
        *this,void **param_1,UIInfo *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  bool bVar3;
  __POSITION *p_Var4;
  ulonglong local_res20;
  uint local_18 [2];
  CNode *local_10;
  
  local_18[0] = 0;
  local_res20 = local_res20 & 0xffffffff00000000;
  p_Var4 = (__POSITION *)GetNode(this,param_1,local_18,(uint *)&local_res20,&local_10);
  if (p_Var4 == (__POSITION *)0x0) {
    if (*(longlong *)this->pad_0x0 == 0) {
      bVar3 = InitHashTable(this,*(uint *)&this->field_0x10,true);
      if (!bVar3) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        p_Var4 = (__POSITION *)(*pcVar1)();
        return p_Var4;
      }
    }
    p_Var4 = (__POSITION *)NewNode(this,param_1,local_18[0],(uint)local_res20);
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 8);
    *(undefined8 *)(p_Var4 + 8) = *(undefined8 *)param_2->pad_0x0;
    *(undefined8 *)(p_Var4 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
    *(undefined8 *)(p_Var4 + 0x18) = *(undefined8 *)(param_2->pad_0x0 + 0x10);
    *(undefined8 *)(p_Var4 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 0x28);
    *(undefined8 *)(p_Var4 + 0x28) = *(undefined8 *)(param_2->pad_0x0 + 0x20);
    *(undefined8 *)(p_Var4 + 0x30) = uVar2;
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 0x38);
    *(undefined8 *)(p_Var4 + 0x38) = *(undefined8 *)(param_2->pad_0x0 + 0x30);
    *(undefined8 *)(p_Var4 + 0x40) = uVar2;
    uVar2 = param_2->field_0x48;
    *(undefined8 *)(p_Var4 + 0x48) = param_2->field_0x40;
    *(undefined8 *)(p_Var4 + 0x50) = uVar2;
  }
  else {
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 8);
    *(undefined8 *)(p_Var4 + 8) = *(undefined8 *)param_2->pad_0x0;
    *(undefined8 *)(p_Var4 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
    *(undefined8 *)(p_Var4 + 0x18) = *(undefined8 *)(param_2->pad_0x0 + 0x10);
    *(undefined8 *)(p_Var4 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 0x28);
    *(undefined8 *)(p_Var4 + 0x28) = *(undefined8 *)(param_2->pad_0x0 + 0x20);
    *(undefined8 *)(p_Var4 + 0x30) = uVar2;
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 0x38);
    *(undefined8 *)(p_Var4 + 0x38) = *(undefined8 *)(param_2->pad_0x0 + 0x30);
    *(undefined8 *)(p_Var4 + 0x40) = uVar2;
    uVar2 = param_2->field_0x48;
    *(undefined8 *)(p_Var4 + 0x48) = param_2->field_0x40;
    *(undefined8 *)(p_Var4 + 0x50) = uVar2;
  }
  return p_Var4;
}

