// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::FreeNode
// Address: 1001a6fc   Size: 142 bytes
// Mangled: ?FreeNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >::FreeNode(class
   ATL::CAtlMap<unsigned long,unsigned long,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<unsigned long> >::CNode *) */

void __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::FreeNode(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
           *this,CNode *param_1)

{
  CAtlPlex *this_00;
  uint uVar1;
  CNode *extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_1 = extraout_ECX;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)&this->field_0x28 + 4);
  uVar1 = *(int *)(this->pad_0x0 + 4) - 1;
  *(CNode **)((int)&this->field_0x28 + 4) = param_1;
  *(uint *)(this->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)(this->pad_0x10 + 0xc)) && (*(int *)&this->field_0x20 == 0)) {
    uVar1 = CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::PickSize((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                        *)this,uVar1);
    CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
    ::Rehash((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)this,uVar1);
  }
  if (*(int *)(this->pad_0x0 + 4) == 0) {
    this_00 = *(CAtlPlex **)&this->field_0x28;
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
    if (this_00 != (CAtlPlex *)0x0) {
      CAtlPlex::FreeDataChain(this_00);
      *(undefined4 *)&this->field_0x28 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::Lookup
// Address: 1004ec97   Size: 50 bytes
// Mangled: ?Lookup@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QBE_NKAAK@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >::Lookup(unsigned
   long,unsigned long &)const  */

bool __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::Lookup(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
         *this,ulong param_1,ulong *param_2)

{
  CNode *pCVar1;
  uint local_10;
  uint local_c;
  CNode *local_8;
  
  pCVar1 = CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
           ::GetNode((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                      *)this,param_1,&local_10,&local_c,&local_8);
  if (pCVar1 != (CNode *)0x0) {
    *param_2 = *(ulong *)(pCVar1 + 4);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::SetAt
// Address: 1004eccf   Size: 68 bytes
// Mangled: ?SetAt@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAEPAU__POSITION@@KK@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >::SetAt(unsigned
   long,unsigned long) */

__POSITION * __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::SetAt(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
        *this,ulong param_1,ulong param_2)

{
  CNode *pCVar1;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar1 = CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
           ::GetNode((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                      *)this,param_1,&local_c,&local_8,&local_10);
  if (pCVar1 == (CNode *)0x0) {
    pCVar1 = (CNode *)CreateNode(this,param_1,local_c,local_8);
  }
  *(ulong *)(pCVar1 + 4) = param_2;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::RemoveAll
// Address: 1004ed40   Size: 158 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >::RemoveAll(void) */

void __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::RemoveAll(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            *this)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  if ((*(int *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)this->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 8);
        FreeNode(this,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&this->field_0x8);
  }
  bVar2 = false;
  BasePrivate::Delete(*(void **)this->pad_0x0);
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  if (*(int *)&this->field_0x20 == 0) {
    uVar4 = CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::PickSize((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                        *)this,0);
    CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
    ::InitHashTable((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                     *)this,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&this->field_0x28;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex::FreeDataChain(this_00);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + -1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::CreateNode
// Address: 1004ede9   Size: 59 bytes
// Mangled: ?CreateNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEPAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::CNode * __thiscall ATL::CAtlMap<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::CreateNode(unsigned long,unsigned int,unsigned int) */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::CreateNode(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             *this,ulong param_1,uint param_2,uint param_3)

{
  bool bVar1;
  CNode *pCVar2;
  
  if (*(int *)this->pad_0x0 == 0) {
    bVar1 = CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
            ::InitHashTable((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                             *)this,*(uint *)&this->field_0x8,true);
    if (!bVar1) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  pCVar2 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::NewNode
                     ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                      this,param_1,param_2,param_3);
  return (CNode *)pCVar2;
}

