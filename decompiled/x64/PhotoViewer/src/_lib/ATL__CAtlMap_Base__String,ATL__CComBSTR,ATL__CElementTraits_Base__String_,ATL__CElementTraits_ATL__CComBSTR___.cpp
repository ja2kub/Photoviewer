// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::RemoveAll
// Address: 18002ecbc   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::RemoveAll(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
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
        pCVar1 = *(CNode **)(pCVar2 + 0x10);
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
    uVar3 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
            ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                        *)this,0);
    InitHashTable(this,uVar3,false);
  }
  CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
  ::FreePlexes((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                *)this);
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::InitHashTable
// Address: 18002ed5c   Size: 150 bytes
// Mangled: ?InitHashTable@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QEAA_NI_N@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::InitHashTable(unsigned int,bool) __ptr64 */

bool __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::InitHashTable(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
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
  CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
  ::UpdateRehashThresholds
            ((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
              *)this);
  return true;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
// Address: 18007816c   Size: 123 bytes
// Mangled: ??0?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QEAA@IMMMI@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::CAtlMap<class Base::String,class ATL::CComBSTR,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >(unsigned
   int,float,float,float,unsigned int) __ptr64 */

undefined8 * __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
          (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
           *this,uint param_1,float param_2,float param_3,float param_4,uint param_5)

{
  undefined8 *puVar1;
  
  DAT_1800aeda0 = 0;
  DAT_1800aeda8 = 0;
  DAT_1800aedb0 = 0x11;
  DAT_1800aedc0 = 0xffffffff;
  uRam00000001800aedc8 = 0;
  DAT_1800aedd0 = 0;
  DAT_1800aedd4 = 10;
  _DAT_1800aedd8 = 0;
  DAT_1800aede0 = 0;
  _DAT_1800aedbc = param_4;
  puVar1 = &DAT_1800aeda0;
  _DAT_1800aedb4 = param_2;
  _DAT_1800aedb8 = param_3;
  CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
  ::UpdateRehashThresholds
            ((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
              *)&DAT_1800aeda0);
  return puVar1;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::FreeNode
// Address: 180078734   Size: 127 bytes
// Mangled: ?FreeNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::FreeNode(class ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >::CNode *
   __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::FreeNode(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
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
  CPair::~CPair((CPair *)param_1);
  *(undefined8 *)(param_1 + 0x10) = this->field_0x40;
  this->field_0x40 = param_1;
  uVar3 = this->field_0x8 - 1;
  this->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)this->field_0x28) && (*(int *)&this->field_0x30 == 0)) {
    uVar2 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
            ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                        *)this,uVar3);
    Rehash(this,uVar2);
  }
  if (this->field_0x8 == 0) {
    CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
    ::FreePlexes((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                  *)this);
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::GetNode
// Address: 1800788b4   Size: 188 bytes
// Mangled: ?GetNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AEBAPEAVCNode@12@PEBGAEAI1AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >::CNode *
   __ptr64 __cdecl ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::GetNode(unsigned short const * __ptr64,unsigned int & __ptr64,unsigned int & __ptr64,class
   ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >::CNode * __ptr64 & __ptr64)const
   __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::GetNode(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
          *this,ushort *param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  uint uVar2;
  int iVar3;
  wchar_t wVar4;
  wchar_t *pwVar5;
  CNode *pCVar6;
  CNode *pCVar7;
  
  uVar2 = 0;
  pwVar5 = L"Button";
  wVar4 = L'B';
  do {
    uVar2 = uVar2 * 0x21 + (uint)(ushort)wVar4;
    pwVar5 = pwVar5 + 1;
    wVar4 = *pwVar5;
  } while (wVar4 != L'\0');
  *param_3 = uVar2;
  *param_2 = uVar2 % DAT_1800aedb0;
  if (DAT_1800aeda0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(DAT_1800aeda0 + (ulonglong)*param_2 * 8);
    pCVar7 = (CNode *)0x0;
    while (pCVar6 = pCVar1, pCVar6 != (CNode *)0x0) {
      if ((*(uint *)(pCVar6 + 0x18) == *param_3) &&
         (iVar3 = wcscmp(*(wchar_t **)pCVar6,L"Button"), iVar3 == 0)) {
        *param_4 = pCVar7;
        return pCVar6;
      }
      pCVar7 = pCVar6;
      pCVar1 = *(CNode **)(pCVar6 + 0x10);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::NewNode
// Address: 180078ff4   Size: 360 bytes
// Mangled: ?NewNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AEAAPEAVCNode@12@PEBGII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >::CNode *
   __ptr64 __cdecl ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::NewNode(unsigned short const * __ptr64,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::NewNode(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
          *this,ushort *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CAtlPlex *pCVar3;
  bool bVar4;
  CAtlPlex *pCVar5;
  CNode *pCVar6;
  CAtlStringMgr *pCVar7;
  uint uVar8;
  ulonglong uVar9;
  
  pCVar5 = DAT_1800aede0;
  if (DAT_1800aede0 == (CAtlPlex *)0x0) {
    pCVar5 = CAtlPlex::Create((CAtlPlex **)&DAT_1800aedd8,(ulonglong)DAT_1800aedd4,0x20);
    if (pCVar5 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar6 = (CNode *)(*pcVar1)();
      return pCVar6;
    }
    uVar8 = DAT_1800aedd4 - 1;
    uVar9 = (ulonglong)uVar8;
    pCVar3 = pCVar5 + uVar9 * 0x20 + 8;
    pCVar5 = DAT_1800aede0;
    while (pCVar2 = pCVar3, -1 < (int)uVar8) {
      *(CAtlPlex **)(pCVar2 + 0x10) = pCVar5;
      uVar8 = (int)uVar9 - 1;
      uVar9 = (ulonglong)uVar8;
      pCVar3 = pCVar2 + -0x20;
      pCVar5 = pCVar2;
    }
    if (pCVar5 == (CAtlPlex *)0x0) {
      DAT_1800aede0 = pCVar5;
      ATL::BaseAtlThrow(-0x7fffbffb);
      pcVar1 = (code *)swi(3);
      pCVar6 = (CNode *)(*pcVar1)();
      return pCVar6;
    }
  }
  DAT_1800aede0 = *(CAtlPlex **)(pCVar5 + 0x10);
  pCVar7 = Base::String::GetBaseStringManager();
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)pCVar5,(IAtlStringMgr *)pCVar7);
  bVar4 = CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)pCVar5,L"Button");
  if (!bVar4) {
    CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)pCVar5,(ushort *)L"Button");
  }
  *(undefined8 *)(pCVar5 + 8) = 0;
  *(uint *)(pCVar5 + 0x18) = param_3;
  DAT_1800aeda8 = DAT_1800aeda8 + 1;
  *(undefined8 *)(pCVar5 + 0x10) = *(undefined8 *)(DAT_1800aeda0 + (ulonglong)param_2 * 8);
  *(CAtlPlex **)(DAT_1800aeda0 + (ulonglong)param_2 * 8) = pCVar5;
  if ((DAT_1800aedc0 < DAT_1800aeda8) && (DAT_1800aedd0 == 0)) {
    uVar8 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
            ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                        *)&DAT_1800aeda0,DAT_1800aeda8);
    Rehash((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
            *)&DAT_1800aeda0,uVar8);
  }
  return (CNode *)pCVar5;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::Rehash
// Address: 1800793b8   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::Rehash(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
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
    param_1 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
              ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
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
            lVar2 = *(longlong *)(lVar6 + 0x10);
            uVar3 = (ulonglong)*(uint *)(lVar6 + 0x18) % (ulonglong)param_1;
            *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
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
      CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
      ::UpdateRehashThresholds
                ((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                  *)this);
    }
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::RemoveAtPos
// Address: 180079564   Size: 123 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::RemoveAtPos(struct __POSITION * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::RemoveAtPos(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
              *this,__POSITION *param_1)

{
  code *pcVar1;
  __POSITION *p_Var2;
  __POSITION *p_Var3;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  p_Var2 = *(__POSITION **)
            (DAT_1800aeda0 + ((ulonglong)*(uint *)(param_1 + 0x18) % (ulonglong)DAT_1800aedb0) * 8);
  if (param_1 == p_Var2) {
    p_Var2 = (__POSITION *)0x0;
  }
  else {
    for (p_Var3 = *(__POSITION **)(p_Var2 + 0x10); p_Var3 != param_1;
        p_Var3 = *(__POSITION **)(p_Var3 + 0x10)) {
      p_Var2 = p_Var3;
    }
  }
  if (p_Var2 == (__POSITION *)0x0) {
    *(undefined8 *)
     (DAT_1800aeda0 + ((ulonglong)*(uint *)(param_1 + 0x18) % (ulonglong)DAT_1800aedb0) * 8) =
         *(undefined8 *)(param_1 + 0x10);
  }
  else {
    *(undefined8 *)(p_Var2 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  }
  FreeNode((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
            *)&DAT_1800aeda0,(CNode *)param_1);
  return;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::SetAt
// Address: 18007963c   Size: 178 bytes
// Mangled: ?SetAt@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QEAAPEAU__POSITION@@PEBGAEBVCComBSTR@2@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlMap<class Base::String,class
   ATL::CComBSTR,class ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class
   ATL::CComBSTR> >::SetAt(unsigned short const * __ptr64,class ATL::CComBSTR const & __ptr64)
   __ptr64 */

__POSITION * __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::SetAt(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
        *this,ushort *param_1,CComBSTR *param_2)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  __POSITION *p_Var4;
  ulonglong local_res8;
  CNode *local_res10;
  CNode *local_res20;
  
  local_res8 = (ulonglong)this & 0xffffffff00000000;
  local_res10 = (CNode *)((ulonglong)param_1 & 0xffffffff00000000);
  pCVar3 = GetNode(this,param_1,(uint *)&local_res8,(uint *)&local_res10,&local_res20);
  if (pCVar3 == (CNode *)0x0) {
    if (DAT_1800aeda0 == 0) {
      param_1 = (ushort *)(ulonglong)DAT_1800aedb0;
      this = (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
              *)&DAT_1800aeda0;
      bVar2 = InitHashTable((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                             *)&DAT_1800aeda0,DAT_1800aedb0,true);
      if (!bVar2) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        p_Var4 = (__POSITION *)(*pcVar1)();
        return p_Var4;
      }
    }
    pCVar3 = NewNode(this,param_1,(uint)local_res8,(uint)local_res10);
    local_res10 = pCVar3;
    CComBSTR::operator=((CComBSTR *)(pCVar3 + 8),param_2);
  }
  else {
    CComBSTR::operator=((CComBSTR *)(pCVar3 + 8),param_2);
  }
  return (__POSITION *)pCVar3;
}

