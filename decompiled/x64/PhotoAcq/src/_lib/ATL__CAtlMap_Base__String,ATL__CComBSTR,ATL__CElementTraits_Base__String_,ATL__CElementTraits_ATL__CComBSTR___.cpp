// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::UpdateRehashThresholds
// Address: 18000c6f4   Size: 116 bytes
// Mangled: ?UpdateRehashThresholds@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::UpdateRehashThresholds(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::UpdateRehashThresholds
          (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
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

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
// Address: 18006eb4c   Size: 123 bytes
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
  
  DAT_1800cf680 = 0;
  DAT_1800cf688 = 0;
  DAT_1800cf690 = 0x11;
  DAT_1800cf6a0 = 0xffffffff;
  uRam00000001800cf6a8 = 0;
  DAT_1800cf6b0 = 0;
  DAT_1800cf6b4 = 10;
  _DAT_1800cf6b8 = 0;
  DAT_1800cf6c0 = 0;
  _DAT_1800cf69c = param_4;
  puVar1 = &DAT_1800cf680;
  _DAT_1800cf694 = param_2;
  _DAT_1800cf698 = param_3;
  UpdateRehashThresholds
            ((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
              *)&DAT_1800cf680);
  return puVar1;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::FreeNode
// Address: 18006f188   Size: 127 bytes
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
    uVar2 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::PickSize
                      ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                       this,uVar3);
    CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
    ::Rehash((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)this,uVar2);
  }
  if (this->field_0x8 == 0) {
    CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
    ::FreePlexes((CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
                  *)this);
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::GetNode
// Address: 18006f308   Size: 158 bytes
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
  ulong uVar2;
  int iVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  
  uVar2 = CStringElementTraits<Base::String>::Hash((ushort *)L"Button");
  *param_3 = uVar2;
  *param_2 = uVar2 % DAT_1800cf690;
  if (DAT_1800cf680 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(DAT_1800cf680 + (ulonglong)*param_2 * 8);
    pCVar5 = (CNode *)0x0;
    while (pCVar4 = pCVar1, pCVar4 != (CNode *)0x0) {
      if ((*(uint *)(pCVar4 + 0x18) == *param_3) &&
         (iVar3 = wcscmp(*(wchar_t **)pCVar4,L"Button"), iVar3 == 0)) {
        *param_4 = pCVar5;
        return pCVar4;
      }
      pCVar5 = pCVar4;
      pCVar1 = *(CNode **)(pCVar4 + 0x10);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::NewNode
// Address: 18006fa5c   Size: 306 bytes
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
  CAtlPlex *pCVar4;
  CNode *pCVar5;
  uint uVar6;
  ulonglong uVar7;
  
  pCVar4 = DAT_1800cf6c0;
  if (DAT_1800cf6c0 == (CAtlPlex *)0x0) {
    pCVar4 = CAtlPlex::Create((CAtlPlex **)&DAT_1800cf6b8,(ulonglong)DAT_1800cf6b4,0x20);
    if (pCVar4 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar5 = (CNode *)(*pcVar1)();
      return pCVar5;
    }
    uVar6 = DAT_1800cf6b4 - 1;
    uVar7 = (ulonglong)uVar6;
    pCVar3 = pCVar4 + uVar7 * 0x20 + 8;
    pCVar4 = DAT_1800cf6c0;
    while (pCVar2 = pCVar3, -1 < (int)uVar6) {
      *(CAtlPlex **)(pCVar2 + 0x10) = pCVar4;
      uVar6 = (int)uVar7 - 1;
      uVar7 = (ulonglong)uVar6;
      pCVar3 = pCVar2 + -0x20;
      pCVar4 = pCVar2;
    }
    if (pCVar4 == (CAtlPlex *)0x0) {
      DAT_1800cf6c0 = pCVar4;
      ATL::BaseAtlThrow(-0x7fffbffb);
      pcVar1 = (code *)swi(3);
      pCVar5 = (CNode *)(*pcVar1)();
      return pCVar5;
    }
  }
  DAT_1800cf6c0 = *(CAtlPlex **)(pCVar4 + 0x10);
  Base::String::String((String *)pCVar4,(ushort *)L"Button");
  *(undefined8 *)(pCVar4 + 8) = 0;
  *(uint *)(pCVar4 + 0x18) = param_3;
  DAT_1800cf688 = DAT_1800cf688 + 1;
  *(undefined8 *)(pCVar4 + 0x10) = *(undefined8 *)(DAT_1800cf680 + (ulonglong)param_2 * 8);
  *(CAtlPlex **)(DAT_1800cf680 + (ulonglong)param_2 * 8) = pCVar4;
  if ((DAT_1800cf6a0 < DAT_1800cf688) && (DAT_1800cf6b0 == 0)) {
    uVar6 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::PickSize
                      ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                       &DAT_1800cf680,DAT_1800cf688);
    CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
    ::Rehash((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)&DAT_1800cf680,uVar6);
  }
  return (CNode *)pCVar4;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::RemoveAll
// Address: 18006fe54   Size: 150 bytes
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
    uVar3 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::PickSize
                      ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                       this,0);
    CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::InitHashTable
              ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)this,uVar3
               ,false);
  }
  CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
  ::FreePlexes((CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
                *)this);
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::RemoveAtPos
// Address: 18006fef4   Size: 123 bytes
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
            (DAT_1800cf680 + ((ulonglong)*(uint *)(param_1 + 0x18) % (ulonglong)DAT_1800cf690) * 8);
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
     (DAT_1800cf680 + ((ulonglong)*(uint *)(param_1 + 0x18) % (ulonglong)DAT_1800cf690) * 8) =
         *(undefined8 *)(param_1 + 0x10);
  }
  else {
    *(undefined8 *)(p_Var2 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  }
  FreeNode((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
            *)&DAT_1800cf680,(CNode *)param_1);
  return;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::SetAt
// Address: 18006ffcc   Size: 178 bytes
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
    if (DAT_1800cf680 == 0) {
      param_1 = (ushort *)(ulonglong)DAT_1800cf690;
      this = (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
              *)&DAT_1800cf680;
      bVar2 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::InitHashTable
                        ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                         &DAT_1800cf680,DAT_1800cf690,true);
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

