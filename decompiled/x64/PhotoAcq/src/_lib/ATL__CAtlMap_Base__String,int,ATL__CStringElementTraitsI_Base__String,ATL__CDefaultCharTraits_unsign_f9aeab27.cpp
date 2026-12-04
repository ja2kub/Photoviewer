// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::~CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
// Address: 18002eeb8   Size: 5 bytes
// Mangled: ??1?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::~CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class Base::String,class
   ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int> >(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::
~CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
          (CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
           *this)

{
  RemoveAll(this);
  return;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::FreeNode
// Address: 180031154   Size: 131 bytes
// Mangled: ?FreeNode@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::FreeNode(class ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::FreeNode(CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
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
  CStringData::Release((CStringData *)(*(longlong *)param_1 + -0x18));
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
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::GetNext
// Address: 1800315ac   Size: 64 bytes
// Mangled: ?GetNext@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z
// ==========================================================================
/* public: class ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::CPair * __ptr64 __cdecl ATL::CAtlMap<class Base::String,int,class
   ATL::CStringElementTraitsI<class Base::String,class ATL::CDefaultCharTraits<unsigned short>
   >,class ATL::CElementTraits<int> >::GetNext(struct __POSITION * __ptr64 & __ptr64) __ptr64 */

CPair * __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::GetNext(CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
          *this,__POSITION **param_1)

{
  CPair *pCVar1;
  __POSITION *p_Var2;
  uint uVar3;
  ulonglong uVar4;
  
  pCVar1 = (CPair *)*param_1;
  p_Var2 = (__POSITION *)0x0;
  if ((pCVar1 != (CPair *)0x0) &&
     (p_Var2 = *(__POSITION **)(pCVar1 + 0x10), p_Var2 == (__POSITION *)0x0)) {
    uVar4 = (ulonglong)*(uint *)(pCVar1 + 0x18) % (ulonglong)*(uint *)&this->field_0x10;
    do {
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      p_Var2 = (__POSITION *)0x0;
      if (*(uint *)&this->field_0x10 <= uVar3) break;
      p_Var2 = *(__POSITION **)(*(longlong *)this->pad_0x0 + uVar4 * 8);
    } while (p_Var2 == (__POSITION *)0x0);
  }
  *param_1 = p_Var2;
  return pCVar1;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::GetNode
// Address: 1800315f4   Size: 242 bytes
// Mangled: ?GetNode@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@AEBAPEAVCNode@12@PEBGAEAI1AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::CNode * __ptr64 __cdecl ATL::CAtlMap<class Base::String,int,class
   ATL::CStringElementTraitsI<class Base::String,class ATL::CDefaultCharTraits<unsigned short>
   >,class ATL::CElementTraits<int> >::GetNode(unsigned short const * __ptr64,unsigned int &
   __ptr64,unsigned int & __ptr64,class ATL::CAtlMap<class Base::String,int,class
   ATL::CStringElementTraitsI<class Base::String,class ATL::CDefaultCharTraits<unsigned short>
   >,class ATL::CElementTraits<int> >::CNode * __ptr64 & __ptr64)const __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::GetNode(CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
          *this,ushort *param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  uint uVar6;
  CNode *pCVar7;
  ushort *puVar8;
  
  uVar6 = 0;
  if (param_1 == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar4 = (CNode *)(*pcVar1)();
    return pCVar4;
  }
  uVar2 = *param_1;
  puVar8 = param_1;
  while (uVar2 != 0) {
    uVar2 = _o_towupper(uVar2);
    uVar6 = uVar6 * 0x21 + (uint)uVar2;
    puVar8 = puVar8 + 1;
    uVar2 = *puVar8;
  }
  *param_3 = uVar6;
  *param_2 = uVar6 % *(uint *)&this->field_0x10;
  if (*(longlong *)this->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar4 = *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)*param_2 * 8);
    pCVar7 = (CNode *)0x0;
    while (pCVar5 = pCVar4, pCVar5 != (CNode *)0x0) {
      if ((*(uint *)(pCVar5 + 0x18) == *param_3) &&
         (iVar3 = _o__wcsicmp(*(undefined8 *)pCVar5,param_1), iVar3 == 0)) {
        *param_4 = pCVar7;
        return pCVar5;
      }
      pCVar7 = pCVar5;
      pCVar4 = *(CNode **)(pCVar5 + 0x10);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::Lookup
// Address: 1800326c0   Size: 60 bytes
// Mangled: ?Lookup@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@QEBA_NPEBGAEAH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::Lookup(unsigned short const * __ptr64,int & __ptr64)const __ptr64 */

bool __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::Lookup(CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
         *this,ushort *param_1,int *param_2)

{
  CNode *pCVar1;
  uint local_res20 [2];
  uint local_18 [2];
  CNode *local_10;
  
  local_18[0] = 0;
  local_res20[0] = 0;
  pCVar1 = GetNode(this,param_1,local_18,local_res20,&local_10);
  if (pCVar1 != (CNode *)0x0) {
    *param_2 = *(int *)(pCVar1 + 8);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::NewNode
// Address: 180032b68   Size: 263 bytes
// Mangled: ?NewNode@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@AEAAPEAVCNode@12@PEBGII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::CNode * __ptr64 __cdecl ATL::CAtlMap<class Base::String,int,class
   ATL::CStringElementTraitsI<class Base::String,class ATL::CDefaultCharTraits<unsigned short>
   >,class ATL::CElementTraits<int> >::NewNode(unsigned short const * __ptr64,unsigned int,unsigned
   int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::NewNode(CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
          *this,ushort *param_1,uint param_2,uint param_3)

{
  String *this_00;
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (this->field_0x40 == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)&this->field_0x38,
                              (ulonglong)*(uint *)((longlong)&this->field_0x30 + 4),0x20);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)((longlong)&this->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + uVar5 * 0x20 + 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)(pCVar2 + 0x10) = this->field_0x40;
      this->field_0x40 = pCVar2;
      pCVar2 = pCVar2 + -0x20;
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar4;
    }
  }
  this_00 = (String *)this->field_0x40;
  if (this_00 == (String *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar3 = (CNode *)(*pcVar1)();
    return pCVar3;
  }
  this->field_0x40 = *(undefined8 *)(this_00 + 0x10);
  Base::String::String(this_00,param_1);
  *(uint *)(this_00 + 0x18) = param_3;
  this->field_0x8 = this->field_0x8 + 1;
  *(undefined8 *)(this_00 + 0x10) =
       *(undefined8 *)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8);
  *(String **)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8) = this_00;
  if (((ulonglong)this->field_0x20 < (ulonglong)this->field_0x8) && (*(int *)&this->field_0x30 == 0)
     ) {
    uVar4 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::PickSize
                      ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                       this,this->field_0x8);
    CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
    ::Rehash((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)this,uVar4);
  }
  return (CNode *)this_00;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::RemoveAll
// Address: 180033334   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::RemoveAll(CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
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
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::SetAt
// Address: 1800338e0   Size: 156 bytes
// Mangled: ?SetAt@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@QEAAPEAU__POSITION@@PEBGH@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlMap<class Base::String,int,class
   ATL::CStringElementTraitsI<class Base::String,class ATL::CDefaultCharTraits<unsigned short>
   >,class ATL::CElementTraits<int> >::SetAt(unsigned short const * __ptr64,int) __ptr64 */

__POSITION * __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::SetAt(CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
        *this,ushort *param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  __POSITION *p_Var3;
  uint local_res18 [2];
  ulonglong local_res20;
  CNode *local_18 [2];
  
  local_res20 = local_res20 & 0xffffffff00000000;
  local_res18[0] = 0;
  p_Var3 = (__POSITION *)GetNode(this,param_1,(uint *)&local_res20,local_res18,local_18);
  if (p_Var3 == (__POSITION *)0x0) {
    if (*(longlong *)this->pad_0x0 == 0) {
      bVar2 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::InitHashTable
                        ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                         this,*(uint *)&this->field_0x10,true);
      if (!bVar2) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        p_Var3 = (__POSITION *)(*pcVar1)();
        return p_Var3;
      }
    }
    p_Var3 = (__POSITION *)NewNode(this,param_1,(uint)local_res20,local_res18[0]);
    *(undefined4 *)(p_Var3 + 8) = 1;
  }
  else {
    *(undefined4 *)(p_Var3 + 8) = 1;
  }
  return p_Var3;
}

