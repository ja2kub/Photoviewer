// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::FreeNode
// Address: 180014974   Size: 127 bytes
// Mangled: ?FreeNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::FreeNode(class ATL::CAtlMap<class
   Base::String,class Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::FreeNode(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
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
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::GetNode
// Address: 180015828   Size: 162 bytes
// Mangled: ?GetNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AEBAPEAVCNode@12@PEBGAEAI1AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CNode * __ptr64 __cdecl
   ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::GetNode(unsigned short const *
   __ptr64,unsigned int & __ptr64,unsigned int & __ptr64,class ATL::CAtlMap<class Base::String,class
   Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CNode * __ptr64 & __ptr64)const __ptr64
    */

CNode * __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::GetNode(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
          *this,ushort *param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  short sVar1;
  short sVar2;
  CNode *pCVar3;
  ulong uVar4;
  short *psVar5;
  CNode *pCVar6;
  longlong lVar7;
  CNode *pCVar8;
  
  uVar4 = CStringElementTraits<Base::String>::Hash(param_1);
  *param_3 = uVar4;
  *param_2 = uVar4 % *(uint *)&this->field_0x10;
  if (*(longlong *)this->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar3 = *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)*param_2 * 8);
    pCVar8 = (CNode *)0x0;
    while (pCVar6 = pCVar3, pCVar6 != (CNode *)0x0) {
      if (*(uint *)(pCVar6 + 0x18) == *param_3) {
        psVar5 = *(short **)pCVar6;
        lVar7 = (longlong)param_1 - (longlong)psVar5;
        do {
          sVar1 = *psVar5;
          sVar2 = *(short *)((longlong)psVar5 + lVar7);
          if (sVar1 != sVar2) break;
          psVar5 = psVar5 + 1;
        } while (sVar2 != 0);
        if (sVar1 == sVar2) {
          *param_4 = pCVar8;
          return pCVar6;
        }
      }
      pCVar8 = pCVar6;
      pCVar3 = *(CNode **)(pCVar6 + 0x10);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::NewNode
// Address: 180021e74   Size: 268 bytes
// Mangled: ?NewNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AEAAPEAVCNode@12@PEBGII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CNode * __ptr64 __cdecl
   ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::NewNode(unsigned short const *
   __ptr64,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::NewNode(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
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
  *(undefined8 *)(this_00 + 8) = 0;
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
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::RemoveAll
// Address: 180023890   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::RemoveAll(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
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
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::RemoveNode
// Address: 180023930   Size: 83 bytes
// Mangled: ?RemoveNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AEAAXPEAVCNode@12@0@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::RemoveNode(class ATL::CAtlMap<class
   Base::String,class Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CNode * __ptr64,class ATL::CAtlMap<class
   Base::String,class Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::RemoveNode(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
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
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::SetAt
// Address: 18002398c   Size: 181 bytes
// Mangled: ?SetAt@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@QEAAPEAU__POSITION@@PEBGAEBV?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlMap<class Base::String,class
   Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::SetAt(unsigned short const *
   __ptr64,class Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister> const &
   __ptr64) __ptr64 */

__POSITION * __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::SetAt(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
        *this,ushort *param_1,PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister> *param_2)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  __POSITION *p_Var4;
  CNode *local_res20;
  uint local_28 [2];
  CNode *local_20;
  
  local_28[0] = 0;
  local_res20 = (CNode *)((ulonglong)local_res20 & 0xffffffff00000000);
  pCVar3 = GetNode(this,param_1,local_28,(uint *)&local_res20,&local_20);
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
    pCVar3 = NewNode(this,param_1,local_28[0],(uint)local_res20);
    local_res20 = pCVar3;
    Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>::operator=
              ((PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister> *)(pCVar3 + 8),
               (PtrRef<class_AcquisitionHelpers::SmartSHChangeNotifyDeregister> *)param_2);
  }
  else {
    Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>::operator=
              ((PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister> *)(pCVar3 + 8),
               (PtrRef<class_AcquisitionHelpers::SmartSHChangeNotifyDeregister> *)param_2);
  }
  return (__POSITION *)pCVar3;
}

