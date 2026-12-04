// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_long,::POSITION*::_ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<::POSITION*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>::~CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
// Address: 18000792c   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION * __ptr64>
   >::~CAtlMap<unsigned long,struct __POSITION * __ptr64,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<struct __POSITION * __ptr64> >(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
::
~CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
          (CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
           *this)

{
  RemoveAll(this);
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>::FreeNode
// Address: 180008b34   Size: 104 bytes
// Mangled: ?FreeNode@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION * __ptr64>
   >::FreeNode(class ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION * __ptr64>
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
::FreeNode(CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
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
// ATL::CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>::RemoveAll
// Address: 18000ba58   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION * __ptr64>
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
::RemoveAll(CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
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
// ATL::CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>::GetNode
// Address: 18000e8c4   Size: 109 bytes
// Mangled: ?GetNode@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION * __ptr64>
   >::CNode * __ptr64 __cdecl ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION * __ptr64>
   >::GetNode(unsigned long,unsigned int & __ptr64,unsigned int & __ptr64,class
   ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<struct __POSITION * __ptr64> >::CNode * __ptr64 & __ptr64)const
   __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
::GetNode(CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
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
    pCVar3 = (CNode *)0x0;
    while (pCVar2 = pCVar1, pCVar2 != (CNode *)0x0) {
      if ((*(uint *)(pCVar2 + 0x18) == *param_3) && (*(ulong *)pCVar2 == param_1)) {
        *param_4 = pCVar3;
        return pCVar2;
      }
      pCVar3 = pCVar2;
      pCVar1 = *(CNode **)(pCVar2 + 0x10);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>::NewNode
// Address: 18000ef4c   Size: 255 bytes
// Mangled: ?NewNode@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION * __ptr64>
   >::CNode * __ptr64 __cdecl ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION * __ptr64>
   >::NewNode(unsigned long,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
::NewNode(CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
          *this,ulong param_1,uint param_2,uint param_3)

{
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
  pCVar3 = (CNode *)this->field_0x40;
  if (pCVar3 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar3 = (CNode *)(*pcVar1)();
    return pCVar3;
  }
  this->field_0x40 = *(undefined8 *)(pCVar3 + 0x10);
  *(ulong *)pCVar3 = param_1;
  *(uint *)(pCVar3 + 0x18) = param_3;
  this->field_0x8 = this->field_0x8 + 1;
  *(undefined8 *)(pCVar3 + 0x10) =
       *(undefined8 *)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)this->field_0x20 < (ulonglong)this->field_0x8) && (*(int *)&this->field_0x30 == 0)
     ) {
    uVar4 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::PickSize
                      ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                       this,this->field_0x8);
    CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
    ::Rehash((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)this,uVar4);
  }
  return pCVar3;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>::RemoveKey
// Address: 18000fb84   Size: 76 bytes
// Mangled: ?RemoveKey@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@QEAA_NK@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION * __ptr64>
   >::RemoveKey(unsigned long) __ptr64 */

bool __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
::RemoveKey(CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
            *this,ulong param_1)

{
  CNode *pCVar1;
  uint local_res18 [2];
  uint local_res20 [2];
  CNode *local_18 [2];
  
  local_res20[0] = 0;
  local_res18[0] = 0;
  local_18[0] = (CNode *)0x0;
  pCVar1 = GetNode(this,param_1,local_res20,local_res18,local_18);
  if (pCVar1 != (CNode *)0x0) {
    RemoveNode(this,pCVar1,local_18[0]);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>::RemoveNode
// Address: 18000fbd8   Size: 83 bytes
// Mangled: ?RemoveNode@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@AEAAXPEAVCNode@12@0@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION * __ptr64>
   >::RemoveNode(class ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION * __ptr64>
   >::CNode * __ptr64,class ATL::CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION * __ptr64>
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
::RemoveNode(CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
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
     ((ulonglong)*(uint *)(param_1 + 0x18) % (ulonglong)*(uint *)&this->field_0x10) * 8) =
         *(undefined8 *)(param_1 + 0x10);
  }
  else {
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  }
  FreeNode(this,param_1);
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>::SetAt
// Address: 18000ff94   Size: 171 bytes
// Mangled: ?SetAt@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@QEAAPEAU__POSITION@@KAEBQEAU3@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlMap<unsigned long,struct __POSITION *
   __ptr64,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION *
   __ptr64> >::SetAt(unsigned long,struct __POSITION * __ptr64 const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
::SetAt(CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
        *this,ulong param_1,__POSITION **param_2)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  __POSITION *p_Var4;
  ulonglong local_res20;
  uint local_18 [2];
  CNode *local_10;
  
  local_18[0] = 0;
  local_res20 = local_res20 & 0xffffffff00000000;
  pCVar3 = GetNode(this,param_1,local_18,(uint *)&local_res20,&local_10);
  if (pCVar3 == (CNode *)0x0) {
    if (*(longlong *)this->pad_0x0 == 0) {
      bVar2 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::InitHashTable
                        ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                         this,*(uint *)&this->field_0x10,true);
      if (!bVar2) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        p_Var4 = (__POSITION *)(*pcVar1)();
        return p_Var4;
      }
    }
    pCVar3 = NewNode(this,param_1,local_18[0],(uint)local_res20);
    *(__POSITION **)(pCVar3 + 8) = *param_2;
  }
  else {
    *(__POSITION **)(pCVar3 + 8) = *param_2;
  }
  return (__POSITION *)pCVar3;
}

